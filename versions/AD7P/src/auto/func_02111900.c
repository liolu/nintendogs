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
    u8 unk_00[0x864];
    u32 unk_860;
} Obj;

extern s32 func_02112a24(s32 a, s32 b, s32 c);
extern s32 func_01ffdb08(s32 a);
extern s32 func_021180d4(u8 *a, s32 b, s32 c);
extern void func_021090f8(s32 a);
extern void func_02104738(void);

void func_02111900(u8 *p) {
    Unk1 *r4;
    u8 *base;
    s32 a, b, r;

    base = data_0215bd78;
    base += 0x4000;
    r4 = (Unk1 *) (p + 0x1c88);
    if (((Obj *) base)->unk_860 == 0) {
        return;
    }
    if (r4->unk_04 != -1) {
        return;
    }
    if (*(u32 *) (u8 *) r4 == 0) {
        return;
    }
    if ((((Unk2 *) data_0214f828)->unk_02 & 2) == 0) {
        return;
    }
    a = (s16) (s32) * (u8 *) data_0214f828;
    b = (s16) (s32) data_0214f828[1];
    r = func_02112a24(2, a, b);
    switch (r) {
        case 0:
            if (func_01ffdb08(0) == 0) {
                return;
            }
            if (func_021180d4(p + 4, a, b) == 0) {
                return;
            }
            func_021090f8(0);
            *(u32 *) (u8 *) r4 = 0;
            func_02104738();
            return;
        case 1:
            if (func_01ffdb08(1) == 0) {
                return;
            }
            if (func_021180d4(p + 64, a, b) == 0) {
                return;
            }
            func_021090f8(0);
            *(u32 *) (u8 *) r4 = 0;
            func_02104738();
            return;
        case 2:
            if (func_01ffdb08(2) == 0) {
                return;
            }
            if (func_021180d4(p + 124, a, b) == 0) {
                return;
            }
            func_021090f8(0);
            *(u32 *) (u8 *) r4 = 0;
            func_02104738();
            return;
        default:
            r4->unk_04 = -1;
            return;
    }
}
