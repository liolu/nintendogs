/* compiler: 1.2/base */
/* func_ov003_02171858 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_0203ea20(u8 *p, s32 v);
extern void func_02047bf8(u8 *p, s32 a, s32 b);
extern s32 func_020377e8(u8 *p);
extern void func_020dc2c4(s32 v);
extern void func_020dc090(s32 a, s32 b);
extern void func_02032908(u8 *p, s32 a, s32 b);
extern void func_02047c30(u8 *p, s16 v);

void func_ov002_0216c264(u8 *p) {
    s32 r = func_0203ea20(p, 1);
    if (r != 0) {
        func_02047bf8(p, 1, 0);
    }
    if (*(u16 *) (p + 0x10a) > 100) {
        if (func_020377e8(p) != 0) {
            func_020dc2c4(3);
        }
        func_020dc090((s16) * (s8 *) (p + 136), *(s16 *) (p + 246));
        func_02032908(p, 87, 1);
        func_02047c30(p, 242);
    }
}
