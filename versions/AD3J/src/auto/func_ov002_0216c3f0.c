/* compiler: 1.2/base */
/* func_ov003_021719d8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern s32 func_0203ea20(u32 a, u32 b);
extern void func_02047bf8(u32 a, u32 b, u32 c);
extern s32 func_020377e8(u32 a);
extern void func_020dc2c4(u32 a);
extern void func_020dc090(s32 a, s32 b);
extern void func_02032908(u32 a, u32 b, u32 c);
extern void func_02047c30(u32 a, u32 b);
void func_ov002_0216c3f0(u8 *p) {
    s32 r = func_0203ea20((u32) p, 1);
    if (r != 0) {
        func_02047bf8((u32) p, 1, 0);
    }
    if (*(u16 *) (p + 0x10a) > 100) {
        r = func_020377e8((u32) p);
        if (r != 0) {
            func_020dc2c4(3);
        }
        func_020dc090((s32) * (s8 *) (p + 136), (s32) * (s16 *) (p + 246));
        func_02032908((u32) p, 87, 1);
        func_02047c30((u32) p, 239);
    }
}
