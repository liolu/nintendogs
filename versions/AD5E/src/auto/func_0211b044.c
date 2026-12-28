/* compiler: 1.2/base */
/* func_021111c0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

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

extern s32 func_0211c1a4(s32 a, s32 b, s32 c);
extern s32 func_01ffdb08(s32 a);
extern s32 func_021217fc(u8 *a, s32 b, s32 c);
extern void func_02112ffc(s32 a);
extern void func_0210e7c8(void);

void func_0211b044(u8 *p) {
    Unk1 *r4;
    u8 *base;
    s32 a, b, r;

    base = data_02159f08;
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
    if ((((Unk2 *) data_0214d644)->unk_02 & 2) == 0) {
        return;
    }
    a = (s16) (s32) * (u8 *) data_0214d644;
    b = (s16) (s32) data_0214d644[1];
    r = func_0211c1a4(2, a, b);
    switch (r) {
        case 0:
            if (func_01ffdb08(0) == 0) {
                return;
            }
            if (func_021217fc(p + 4, a, b) == 0) {
                return;
            }
            func_02112ffc(0);
            *(u32 *) (u8 *) r4 = 0;
            func_0210e7c8();
            return;
        case 1:
            if (func_01ffdb08(1) == 0) {
                return;
            }
            if (func_021217fc(p + 64, a, b) == 0) {
                return;
            }
            func_02112ffc(0);
            *(u32 *) (u8 *) r4 = 0;
            func_0210e7c8();
            return;
        case 2:
            if (func_01ffdb08(2) == 0) {
                return;
            }
            if (func_021217fc(p + 124, a, b) == 0) {
                return;
            }
            func_02112ffc(0);
            *(u32 *) (u8 *) r4 = 0;
            func_0210e7c8();
            return;
        default:
            r4->unk_04 = -1;
            return;
    }
}
