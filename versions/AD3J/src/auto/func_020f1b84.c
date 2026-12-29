/* compiler: 1.2/base */
/* func_021111c0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_021554e8;
extern u8 data_02149e64[];

extern s32 func_020f2c50(s32 a, s32 b, s32 c);
extern s32 func_01ffda04(s32 a);
extern s32 func_020f8230(u8 *a, s32 b, s32 c);
extern void func_020e9d68(s32 a);
extern void func_020e5da4(void);

void func_020f1b84(u8 *p) {
    u8 *r4;
    u8 *base;
    s32 a, b, r;

    base = data_021554e8;
    base += 0x3000;
    r4 = p + 0x8f0;
    if (*(u32 *) (base + 0x4cc) == 0) {
        return;
    }
    if (*(s16 *) (r4 + 4) != -1) {
        return;
    }
    if (*(u32 *) r4 == 0) {
        return;
    }
    if ((*(u16 *) (data_02149e64 + 2) & 2) == 0) {
        return;
    }
    a = (s16) (s32) * (u8 *) data_02149e64;
    b = (s16) (s32) data_02149e64[1];
    r = func_020f2c50(2, a, b);
    switch (r) {
        case 0:
            if (func_01ffda04(0) == 0) {
                return;
            }
            if (func_020f8230(p + 4, a, b) == 0) {
                return;
            }
            func_020e9d68(0);
            *(u32 *) r4 = 0;
            func_020e5da4();
            return;
        case 1:
            if (func_01ffda04(1) == 0) {
                return;
            }
            if (func_020f8230(p + 64, a, b) == 0) {
                return;
            }
            func_020e9d68(0);
            *(u32 *) r4 = 0;
            func_020e5da4();
            return;
        case 2:
            if (func_01ffda04(2) == 0) {
                return;
            }
            if (func_020f8230(p + 124, a, b) == 0) {
                return;
            }
            func_020e9d68(0);
            *(u32 *) r4 = 0;
            func_020e5da4();
            return;
        default:
            *(s16 *) (r4 + 4) = -1;
            return;
    }
}
