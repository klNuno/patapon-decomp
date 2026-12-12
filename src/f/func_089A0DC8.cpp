#include "common.h"

extern "C" {

struct Entry {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    s32 unk_0C;
    char *unk_10;

    s32 equals(const Entry &arg0) const {
        s32 temp = 0;
        if (unk_04 == arg0.unk_04 && unk_08 == arg0.unk_08)
            temp = 1;
        return temp;
    }

    bool differsFrom(const Entry &arg0) const {
        return !(bool)equals(arg0);
    }

    char *fileName() const {
        return unk_10 != NULL ? unk_10 + 7 : NULL;
    }
};

class TextureReader {
public:
    virtual void unk_08();
    virtual void unk_0C();
    virtual void unk_10();
    virtual void unk_14();
    virtual void unk_18();
    virtual void unk_1C();
    virtual void unk_20();
    virtual void unk_24();
    virtual void unk_28();
    virtual void unk_2C();
    virtual void unk_30();
    virtual void unk_34();
    virtual void unk_38();
    virtual void unk_3C(s32, s32, s32);
};

class ModelReader {
public:
    u8 pad_00[0x10];
    virtual void unk_08();
    virtual void unk_0C();
    virtual void unk_10(s32, s32, TextureReader *, s32);
};

struct CharacterData {
    u8 unk_00;
    u8 pad_01[3];
    s32 unk_04;
    ModelReader *unk_08;
    ModelReader unk_0C;
    ModelReader unk_20;
    TextureReader unk_34;
    u8 pad_38[0xD8C];
    s32 parameters;
    s32 nodeData[3];
    s32 equipmentData[3];
};

void func_0881F120(void *, void *, u32);
extern s8 D_08A06F20[];

struct Name {
    u32 length;
    char data[0x44];

    s32 contains(char *arg0) {
        if ((u32)arg0 < (u32)data || (u32)(data + length) <= (u32)arg0) {
            return 0;
        }
        return 1;
    }

    Name *assign(char *arg0, u32 arg1) {
        switch (contains(arg0)) {
        default:
            return this;
        case 0:
            break;
        }
        func_0881F120(data, arg0, arg1);
        u32 end = (u32)(data + arg1);
        length = arg1;
        *(char *)end = D_08A06F20[0];
        return this;
    }
};

struct Status {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
};

extern s32 D_08A06EB8[];
extern s32 D_08A06ECC[];
extern s32 D_08A06EE4[];
extern s32 D_08A06F00[];
extern s32 D_08A06F10[];
extern char D_08A06F24[];
extern char D_08A06F28[];

s32 func_0888B03C(s32 *, s32);
void func_0888B0F8(s32, char *);
void func_0888B104(s32, char *);
void func_0888B2D8(Entry *, s32);
s32 func_0888B844(Entry *);
s32 func_0888B87C(char *);
u32 func_08822BC4(char *);
s32 func_08822AD0(char *, char *);
char *func_0893D67C(char *);
s32 func_0897575C(s32 *);
Name *func_08993E68(Name *, s8 *);
s32 func_0899F140(s32);

s32 func_089A0DC8(CharacterData *arg0, s32 *arg1) {
    s32 archive = *arg1;
    s32 localData = func_0888B03C(&archive, D_08A06EB8[0]);
    s32 nodes;
    Entry node;
    Entry nodeEnd;
    s32 equipment;
    Entry item;
    Entry itemEnd;
    s32 model;
    Name name;
    Name stem;
    Entry texture;
    Entry textureEnd;
    Entry mesh;
    Entry meshEnd;

    arg0->parameters = func_0888B03C(&localData, D_08A06ECC[0]);
    nodes = func_0888B03C(&localData, D_08A06EE4[0]);
    func_0888B0F8((s32)&node, (char *)&nodes);
    func_0888B104((s32)&nodeEnd, (char *)&nodes);
    s32 nodeOffset = 0;
    while (node.differsFrom(nodeEnd)) {
        if (node.fileName() != NULL) {
            *(s32 *)((u8 *)arg0 + nodeOffset + 0xDC8) = func_0888B844(&node);
            nodeOffset += 4;
        }
        func_0888B2D8(&node, 1);
    }

    equipment = func_0888B03C(&localData, D_08A06F00[0]);
    func_0888B0F8((s32)&item, (char *)&equipment);
    func_0888B104((s32)&itemEnd, (char *)&equipment);
    s32 equipmentOffset = 0;
    while (item.differsFrom(itemEnd)) {
        if (item.fileName() != NULL) {
            *(s32 *)((u8 *)arg0 + equipmentOffset + 0xDD4) = func_0888B844(&item);
            equipmentOffset += 4;
        }
        func_0888B2D8(&item, 1);
    }

    model = func_0888B03C(&localData, D_08A06F10[0]);
    s32 path = arg0->parameters + 0x200;
    name.length = 0;
    func_08993E68(&name, (s8 *)path);
    s8 terminator = D_08A06F20[0];
    stem.length = 0;
    u32 length = name.length;
    stem.data[stem.length] = terminator;
    u32 index = 0;
    if (*(volatile u32 *)&name.length != 0) {
        char *p = (char *)&name;
        do {
            if (p[4] == '.') {
                name.data[index] = 0;
                char *s = name.data;
                u32 n = func_08822BC4(s);
                stem.assign(s, n);
                break;
            }
            ++index;
            ++p;
        } while (index < length);
    }

    func_0888B0F8((s32)&texture, (char *)&model);
    func_0888B104((s32)&textureEnd, (char *)&model);
    while (texture.differsFrom(textureEnd)) {
        if (texture.fileName() != NULL) {
            if (func_08822AD0(func_0893D67C(texture.fileName()), D_08A06F24) == 0) {
                s32 n = func_0888B87C((char *)&texture);
                arg0->unk_34.unk_3C(func_0888B844(&texture), n, 1);
            }
        }
        func_0888B2D8(&texture, 1);
    }

    func_0888B0F8((s32)&mesh, (char *)&model);
    func_0888B104((s32)&meshEnd, (char *)&model);
    while (mesh.differsFrom(meshEnd)) {
        if (mesh.fileName() != NULL) {
            if (func_08822AD0(func_0893D67C(mesh.fileName()), D_08A06F28) == 0) {
                if (func_0897575C((s32 *)func_0888B844(&mesh)) != 0)
                    arg0->unk_08 = &arg0->unk_0C;
                else
                    arg0->unk_08 = &arg0->unk_20;
                s32 n = func_0888B87C((char *)&mesh);
                s32 t = func_0888B844(&mesh);
                arg0->unk_08->unk_10(t, n, &arg0->unk_34, 1);
            }
        }
        func_0888B2D8(&mesh, 1);
    }
    arg0->unk_00 = 1;
    ((Status *)func_0899F140(arg0->unk_04))->unk_08 = 0;
    ((Status *)func_0899F140(arg0->unk_04))->unk_04 = 1;
    return 1;
}

}
