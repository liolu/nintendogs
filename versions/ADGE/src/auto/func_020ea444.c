/* compiler: 1.2/base */
/* func_021111c0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Unk2;

typedef struct {
    u8 unk_00[0x4];
    s16 unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0x860];
    u32 unk_860;
} Obj;

extern u8 *data_02159e70;
extern u8 data_0214d624[];

extern s32 func_020eb5a4(s32 a, s32 b, s32 c);
extern s32 func_01ffdb08(s32 a);
extern s32 func_020f0bfc(u8 *a, s32 b, s32 c);
extern void func_020e23fc(s32 a);
extern void func_020ddbc8(void);

void func_020ea444(u8 *p) {
    Unk1 *r4;
    u8 *base;
    s32 a, b, r;

    base = data_02159e70;
    base += 0x4000;
    r4 = (Unk1 *) (p + 0x1c84);
    if (((Obj *) base)->unk_860 == 0) {
        return;
    }
    if (r4->unk_04 != -1) {
        return;
    }
    if (*(u32 *) (u8 *) r4 == 0) {
        return;
    }
    if ((((Unk2 *) data_0214d624)->unk_02 & 2) == 0) {
        return;
    }
    a = (s16) (s32) * (u8 *) data_0214d624;
    b = (s16) (s32) data_0214d624[1];
    r = func_020eb5a4(2, a, b);
    switch (r) {
        case 0:
            if (func_01ffdb08(0) == 0) {
                return;
            }
            if (func_020f0bfc(p + 4, a, b) == 0) {
                return;
            }
            func_020e23fc(0);
            *(u32 *) (u8 *) r4 = 0;
            func_020ddbc8();
            return;
        case 1:
            if (func_01ffdb08(1) == 0) {
                return;
            }
            if (func_020f0bfc(p + 64, a, b) == 0) {
                return;
            }
            func_020e23fc(0);
            *(u32 *) (u8 *) r4 = 0;
            func_020ddbc8();
            return;
        case 2:
            if (func_01ffdb08(2) == 0) {
                return;
            }
            if (func_020f0bfc(p + 124, a, b) == 0) {
                return;
            }
            func_020e23fc(0);
            *(u32 *) (u8 *) r4 = 0;
            func_020ddbc8();
            return;
        default:
            r4->unk_04 = -1;
            return;
    }
}
