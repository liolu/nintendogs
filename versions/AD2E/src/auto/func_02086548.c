/* compiler: 1.2/base */
/* func_0208651c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x4];
    u32 unk_04;
    u32 unk_08;
    u32 unk_0c;
    u16 unk_10;
    u16 unk_12;
    u16 unk_14;
    u8 unk_16;
    u8 unk_17;
    u16 unk_18;
    u16 unk_1a;
    u8 unk_1c;
    u8 unk_1d;
    u8 unk_1e;
    u8 unk_1f;
} Unk2;

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    u32 unk_08;
    u8 unk_0c;
    u8 unk_0d;
    u8 unk_0e;
    u8 unk_0f;
    u8 unk_10;
    u8 unk_11;
    u16 unk_12;
} Unk1;

typedef struct {
    u8 unk_00[0x8];
    u16 unk_08;
} Obj;

void func_02086548(Unk2 *param_1, Obj *param_2) {
    s32 i;
    Unk1 *p;
    s32 step;
    s32 cnt;
    u32 tag;
    s32 x;
    u32 a;
    u32 b;

    cnt  = param_2->unk_08;
    p    = (Unk1 *) ((u8 *) param_2);
    step = 12;
    i    = 0;
    if (cnt <= 0) {
        return;
    }
    do {
        p    = (Unk1 *) ((u8 *) p + step);
        tag  = *(u32 *) (u8 *) p;
        step = p->unk_04;
        switch (tag) {
            case 0x31474d49:
                a                       = p->unk_0c;
                b                       = p->unk_0d;
                param_1->unk_16         = a;
                param_1->unk_17         = b;
                param_1->unk_12         = p->unk_12;
                param_1->unk_1f         = p->unk_0e;
                param_1->unk_1d         = p->unk_10;
                param_1->unk_1e         = p->unk_11;
                param_1->unk_1c         = p->unk_0f;
                x                       = (a * b + 15) & ~15;
                param_1->unk_14         = x / 16;
                *(u32 *) (u8 *) param_1 = (u32) (u8 *) p + p->unk_08;
                break;
            case 0x31444957:
                param_1->unk_0c = (u32) (u8 *) p + p->unk_08;
                param_1->unk_10 = *(u16 *) ((u8 *) p + 12);
                break;
            case 0x31504d43:
                param_1->unk_04 = (u32) (u8 *) p + *(u32 *) ((u8 *) p + 12);
                param_1->unk_08 = (u32) (u8 *) p + p->unk_08;
                param_1->unk_18 = p->unk_12;
                param_1->unk_1a = *(u16 *) ((u8 *) p + 16);
                break;
        }
        i++;
    } while (i < param_2->unk_08);
}
