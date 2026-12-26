#include "m2c.h"

typedef struct {
    u8 unk_00[0x1c];
    u16 unk_1c;
    u16 unk_1e;
    u8 unk_20[0xb2];
    u16 unk_d2;
    u8 unk_d4[0xa];
    u16 unk_de;
} Unk1;

typedef struct {
    u8 unk_00[0x18];
    u32 unk_18;
    u8 unk_1c[0x58];
    s16 unk_74;
} Obj;

extern void *data_02159e64;

s32 _s32_div_f(s32 dividend, s32 divisor);
void func_0207ca98(u32 type, u32 dstAddr, const void *pSrc, u32 szByte);

void func_020d385c(s32 arg0, s32 arg1) {
    s16 i;
    Obj *obj;
    u8 *base;
    Unk1 *p;
    u8 *src;
    u16 colorA;
    u16 colorB;
    s16 a0;
    s16 b0;
    s16 a1;
    s16 b1;
    s16 a2;
    s16 b2;
    s16 c0;
    s16 c1;
    s16 c2;

    for (i = 0; i < 4; i++) {
        if (arg0 == 0) {
            obj    = (Obj *) data_02159e64;
            base   = *(u8 **) (obj->unk_18 + 0xC);
            p      = (Unk1 *) (base + 2 * i + 0x100);
            colorA = p->unk_d2;
            c0     = colorA & 0x1F;
            c1     = (colorA & 0x3E0) >> 5;
            c2     = (colorA & 0x7C00) >> 10;
        } else if (arg0 == arg1) {
            obj    = (Obj *) data_02159e64;
            base   = *(u8 **) (obj->unk_18 + 0xC);
            p      = (Unk1 *) (base + 0x100);
            colorA = p->unk_de;
            c0     = colorA & 0x1F;
            c1     = (colorA & 0x3E0) >> 5;
            c2     = (colorA & 0x7C00) >> 10;
        } else {
            obj    = (Obj *) data_02159e64;
            base   = *(u8 **) (obj->unk_18 + 0xC);
            p      = (Unk1 *) (base + 0x1C0);
            colorA = p->unk_1e;
            colorB = *(u16 *) ((u8 *) p + 2 * i + 0x12);
            a0     = colorA & 0x1F;
            b0     = colorB & 0x1F;
            c0     = _s32_div_f(arg0 * (a0 - b0), arg1) + b0;
            a1     = (colorA & 0x3E0) >> 5;
            b1     = (colorB & 0x3E0) >> 5;
            c1     = _s32_div_f(arg0 * (a1 - b1), arg1) + b1;
            a2     = (colorA & 0x7C00) >> 10;
            b2     = (colorB & 0x7C00) >> 10;
            c2     = _s32_div_f(arg0 * (a2 - b2), arg1) + b2;
        }
        p                   = (Unk1 *) ((u8 *) (u8 *) obj + (i + 9) * 2);
        p->unk_1c = c0 | (c1 << 5) | (c2 << 10);
    }

    obj = (Obj *) data_02159e64;
    src = (u8 *) (u8 *) obj + 0x1C;
    if (obj->unk_74 != 0) {
        func_0207ca98(0xF, 0x1C0, src, 0x40);
    } else {
        func_0207ca98(0x1F, 0x1C0, src, 0x40);
    }
}
