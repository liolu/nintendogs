/* compiler: 1.2/base */
/* func_021111c0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02154940;
extern u8 data_0214b4a4[];

extern s32 func_020ee9e0(s32 a, s32 b, s32 c);
extern s32 func_01ffdb08(s32 a);
extern s32 func_020f3f08(u8 *a, s32 b, s32 c);
extern void func_020e57f0(s32 a);
extern void func_020e146c(void);

void func_020ed89c(u8 *p) {
    u8 *r4;
    u8 *base;
    s32 a, b, r;

    base = data_02154940;
    base += 0x3000;
    r4 = p + 0xaa8;
    if (*(u32 *) (base + 0x684) == 0) {
        return;
    }
    if (*(s16 *) (r4 + 4) != -1) {
        return;
    }
    if (*(u32 *) r4 == 0) {
        return;
    }
    if ((*(u16 *) (data_0214b4a4 + 2) & 2) == 0) {
        return;
    }
    a = (s16) (s32) * (u8 *) data_0214b4a4;
    b = (s16) (s32) data_0214b4a4[1];
    r = func_020ee9e0(2, a, b);
    switch (r) {
        case 0:
            if (func_01ffdb08(0) == 0) {
                return;
            }
            if (func_020f3f08(p + 4, a, b) == 0) {
                return;
            }
            func_020e57f0(0);
            *(u32 *) r4 = 0;
            func_020e146c();
            return;
        case 1:
            if (func_01ffdb08(1) == 0) {
                return;
            }
            if (func_020f3f08(p + 64, a, b) == 0) {
                return;
            }
            func_020e57f0(0);
            *(u32 *) r4 = 0;
            func_020e146c();
            return;
        case 2:
            if (func_01ffdb08(2) == 0) {
                return;
            }
            if (func_020f3f08(p + 124, a, b) == 0) {
                return;
            }
            func_020e57f0(0);
            *(u32 *) r4 = 0;
            func_020e146c();
            return;
        default:
            *(s16 *) (r4 + 4) = -1;
            return;
    }
}
