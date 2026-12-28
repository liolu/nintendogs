/* compiler: 1.2/base */
/* func_ov003_021719d8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern s32 func_020350a8(u32 a, u32 b);
extern void func_0203e280(u32 a, u32 b, u32 c);
extern s32 func_0202de70(u32 a);
extern void func_020a1788(u32 a);
extern void func_020a150c(s32 a, s32 b);
extern void func_02028f90(u32 a, u32 b, u32 c);
extern void func_0203e2b8(u32 a, u32 b);
void func_ov002_0216d5b0(u8 *p) {
    s32 r = func_020350a8((u32) p, 1);
    if (r != 0) {
        func_0203e280((u32) p, 1, 0);
    }
    if (*(u16 *) (p + 0x10a) > 100) {
        r = func_0202de70((u32) p);
        if (r != 0) {
            func_020a1788(3);
        }
        func_020a150c((s32) * (s8 *) (p + 136), (s32) * (s16 *) (p + 246));
        func_02028f90((u32) p, 87, 1);
        func_0203e2b8((u32) p, 239);
    }
}
