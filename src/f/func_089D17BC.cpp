#include "text_088AF2FC.h"

struct View_089D17BC {
    u8 pad_00[0x91C];
    virtual void unk_08();
    virtual void unk_0C();
    virtual Size_088AF2FC *unk_10();
};

struct Context_089D17BC {
    u8 pad_00[4];
    u16 *text;
    u8 pad_08[4];
    Text_088AF2FC *unk_0C;
    u8 pad_10[8];
    f32 x;
    f32 y;
    f32 unk_20[4];
    u8 pad_30[8];
    View_089D17BC *unk_38;
};

extern "C" void func_088AE388(void *, void *, f32, f32, f32 *, u8 *);

extern "C" s32 func_089D17BC(Size_088AF2FC *size, Context_089D17BC *context) {
    Size_088AF2FC measured;
    u8 result[0x18];
    Text_088AF2FC *text = context->unk_0C;
    f32 width = size->unk_00;
    f32 height = size->unk_04;
    Size_088AF2FC *base = text->unk_08;

    text->unk_18 = width - base->unk_00;
    text->unk_1C = height - base->unk_04;
    func_088AF2FC(&measured, context->unk_0C, context->text);
    f32 viewWidth = context->unk_38->unk_10()->unk_00;
    f32 textWidth = measured.unk_00;
    f32 half = 0.5f;
    f32 x = viewWidth * half - textWidth * half;
    func_088AE388(result, context->unk_0C, x + context->x - 2.0f, context->y,
                  context->unk_20, (u8 *)context->text);
    return 0;
}
