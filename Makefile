# patapon-decomp: matching decompilation of Patapon (PSP). The game and region come from the dump.
#   make check-disk  turn the dump in disks/ into extract/, print its ids, check it against redump and config/
#   make split       regenerate asm/$(VERSION)/ and build/$(VERSION)/boot.ld with splat from config/$(VERSION)/splat.boot.yaml
#   make check       assemble and link build/$(VERSION)/BOOT.BIN and compare its sha1 with the retail one
#   make clean       remove build/$(VERSION)/; make distclean also removes extract/, asm/, orig/

SHELL       := /bin/bash
.SHELLFLAGS := -eo pipefail -c
MAKEFLAGS   += --no-builtin-rules
.SUFFIXES:

# Serial of the dump in disks/ (UCES-00995, UCUS-98711, UCJS-10077, ...): config/VERSION.
VERSION ?= $(strip $(shell cat config/VERSION 2>/dev/null))
DISK    ?= $(firstword $(wildcard disks/*.iso disks/*.ISO disks/*.cso disks/*.CSO))
EXTRACT := extract
BUILD   := build/$(VERSION)
PYTHON  := .venv/bin/python -I
# psp-decomp-tools import their siblings from the script's folder, which -I would drop
TOOLPY  := .venv/bin/python
CONFIG  := config/$(VERSION)
SPLAT   := $(CONFIG)/splat.boot.yaml
EXE     := $(EXTRACT)/PSP_GAME/SYSDIR/BOOT.BIN
ORIG    := orig/$(VERSION)/BOOT.BIN
CROSS   := $(if $(wildcard tools/bin/mipsel-linux-gnu-as),tools/bin/,)mipsel-linux-gnu-
AS      := $(CROSS)as
LD      := $(CROSS)ld
OBJCOPY := $(CROSS)objcopy
PSPTOOLS := tools/src/psp-decomp-tools

ASFLAGS  := -march=allegrex -mabi=32 -EL -G0 -no-pad-sections -Iinclude

# Metrowerks CodeWarrior for PSP, run by wibo. Builds 180 to 219 of mwccpsp 3.0.1 give the same code on every
# calibration function; 121 to 151 do not. The linker, not the compiler, writes the
# "MW MIPS C Compiler (2.4.1.01)" of the retail .comment. -O4,p is the runtime's level (loop rotation with
# branch-likely); a unit can override it with MWCCFLAGS_<unit file name> in this Makefile.
MWCC_VER  ?= mwccpsp_3.0.1_219
MWCC      := tools/bin/wibo tools/compilers/$(MWCC_VER)/mwccpsp.exe
MWCCFLAGS ?= -c -nostdinc -Iinclude -O4,p
# C++ units: exceptions on (the compiler's default) keeps the stack frame of a forwarding call where off and C give a
# tail call `j`; most game code has no tail calls. Their .exceptix tables are dropped by the link (/DISCARD/ in boot.ld).
# A unit built with exceptions off sets MWCCFLAGS_<unit> = -Cpp_exceptions off.
MWCCPPFLAGS ?= -Cpp_exceptions on
# Sony psp-gcc 3.3.3 (kit 1.7.1), a 32-bit x86 cc1 run by i386-run, builds the units in src/gcc/: the text conversion
# library at 0x088B2934 was built with GCC at -O3 -G0, not with Metrowerks. cc1 writes assembly that the project's as
# turns into an object; the sections GCC adds for its own tools (.reginfo, .pdr, .mdebug, .comment) are removed so only
# .text and .rodata reach the link. The retail code has `addu rd,rs,zero` for GCC's `move`, which the current as
# writes as `or`: the rule spells it out first.
GCC_KIT   ?= psp-gcc-1.7.1
GCC_CC1   := tools/bin/i386-run $(firstword $(wildcard tools/compilers/$(GCC_KIT)/lib/gcc-lib/psp/*/cc1))
GCCFLAGS  ?= -quiet -nostdinc -Iinclude -O3 -G0
# Units whose code needs another level than their compiler's default, measured function by function: two float helpers
# at 0x0893D0D4 are Metrowerks at -O2 (-O4,p fills the jr ra delay slot), and nine psp-gcc units (two at 0x08828F64, two in
# the GIM image block at 0x088C6688, five in the graphics and C library blocks at 0x0881xxxx) are GCC at -O2.
MWCCFLAGS_func_0893D0D4 := -O2,p
MWCCFLAGS_func_0893D0F0 := -O2,p
GCCFLAGS_func_08828F64 := -O2
GCCFLAGS_func_08828F78 := -O2
GCCFLAGS_func_088C6E2C := -O2
GCCFLAGS_func_088C7160 := -O2
GCCFLAGS_func_0881AD24 := -O2
GCCFLAGS_func_0881CB10 := -O2
GCCFLAGS_func_0881E218 := -O2
GCCFLAGS_func_0881E2C4 := -O2
GCCFLAGS_func_0881CB68 := -O2
GCC_STRIP := -R .reginfo -R .pdr -R .comment -R .gnu.attributes -R .MIPS.abiflags -R .mdebug.eabi32 -R .gcc_compiled_long32
LDSCRIPT := $(BUILD)/boot.ld
UNDEF    := $(BUILD)/undefined_syms_auto.txt $(BUILD)/undefined_funcs_auto.txt

.PHONY: all check split check-disk extract orig link clean distclean
.DELETE_ON_ERROR:

all: $(BUILD)/BOOT.BIN

# The UMD image: a CSO is decompressed once into build/disk.iso (git-ignored, about 350 to 600 MB).
build/disk.iso: $(DISK)
	@test -n "$(DISK)" || { echo "no dump: put your own UMD image (.iso or .cso) in disks/ (see disks/README.md)"; exit 1; }
	@mkdir -p $(@D)
	$(PYTHON) tools/disc.py iso "$<" $@

extract: $(EXTRACT)/PSP_GAME/PARAM.SFO

$(EXTRACT)/PSP_GAME/PARAM.SFO: build/disk.iso
	rm -rf $(EXTRACT)
	$(PYTHON) tools/disc.py extract $< $(EXTRACT)

check-disk: extract
	$(PYTHON) tools/disc.py info build/disk.iso
	@if [ -f $(CONFIG)/BOOT.BIN.sha1 ]; then echo "$$(cat $(CONFIG)/BOOT.BIN.sha1)  $(EXE)" | sha1sum -c -; \
	 else echo "no config/<serial>/BOOT.BIN.sha1 yet (VERSION=$(VERSION))"; fi

# The retail executable the split reads, checked against config/<serial>/BOOT.BIN.sha1 first.
orig: $(ORIG)

$(ORIG): | extract
	@test -f "$(CONFIG)/BOOT.BIN.sha1" || { echo "no $(CONFIG)/BOOT.BIN.sha1 (VERSION=$(VERSION))"; exit 1; }
	echo "$$(cat $(CONFIG)/BOOT.BIN.sha1)  $(EXE)" | sha1sum -c -
	@mkdir -p $(@D)
	cp $(EXE) $@

# splat writes asm/$(VERSION)/, the linker script, the undefined symbol lists and the ELF header
# and section header blobs (build/$(VERSION)/bin/, cut from the dump at split time).
split: $(LDSCRIPT)

$(LDSCRIPT): $(SPLAT) $(CONFIG)/symbol_addrs.boot.txt $(ORIG)
	@test -n "$(VERSION)" || { echo "no VERSION (config/VERSION)"; exit 1; }
	rm -rf asm/$(VERSION) $(BUILD)
	.venv/bin/python -m splat split $(SPLAT)

# The whole file, ELF header and section headers included, is laid out by the linker script at its
# file offsets (AT), so objcopy -O binary gives BOOT.BIN back byte for byte.
check: $(BUILD)/BOOT.BIN
	echo "$$(cat $(CONFIG)/BOOT.BIN.sha1)  $<" | sha1sum -c -

$(BUILD)/BOOT.BIN: $(LDSCRIPT)
	+$(MAKE) --no-print-directory link

ifneq ($(wildcard $(LDSCRIPT)),)
OBJS := $(shell grep -oE 'build/[^ ()]+\.o' $(LDSCRIPT) | sort -u)
endif

link: $(BUILD)/boot.elf
	$(OBJCOPY) -O binary $< $(BUILD)/BOOT.BIN

$(BUILD)/boot.elf: $(OBJS) $(LDSCRIPT) $(UNDEF)
	$(LD) -EL $(foreach u,$(UNDEF),-T $(u)) -T $(LDSCRIPT) -Map $(@:.elf=.map) -o $@

# One .text section per function, in source order; SUBALIGN(4) in the linker script keeps them packed.
$(BUILD)/src/%.c.o: src/%.c $(wildcard include/*.h) Makefile
	@mkdir -p $(@D)
	$(MWCC) $(MWCCFLAGS) $(MWCCFLAGS_$(*F)) -o $@ $<

$(BUILD)/src/gcc/%.c.o: src/gcc/%.c $(wildcard include/*.h) Makefile
	@mkdir -p $(@D)
	$(GCC_CC1) $(GCCFLAGS) $(GCCFLAGS_$(*F)) -o $(@:.o=.s) $<
	sed -i -E 's/^\tmove\t([^,]+),(.+)$$/\taddu\t\1,\2,$$0/' $(@:.o=.s)
	$(AS) $(ASFLAGS) -o $@ $(@:.o=.s)
	$(OBJCOPY) $(GCC_STRIP) $@

$(BUILD)/src/%.cpp.o: src/%.cpp $(wildcard include/*.h) Makefile
	@mkdir -p $(@D)
	$(MWCC) $(MWCCFLAGS) $(MWCCPPFLAGS) $(MWCCFLAGS_$(*F)) -o $@ $<

$(BUILD)/asm/%.s.o: asm/%.s
	$(TOOLPY) $(PSPTOOLS)/assemble.py $(AS) $< $@ $(ASFLAGS)

$(BUILD)/bin/%.bin.o: $(BUILD)/bin/%.bin
	$(OBJCOPY) -I binary -O elf32-tradlittlemips -B mips $< $@

clean:
	rm -rf build/$(VERSION)

distclean:
	rm -rf build $(EXTRACT) asm linker orig

print-%:
	@echo '$($*)'
