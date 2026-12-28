/* compiler: 1.2/base */
/* func_ov003_02171858 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_020350a8(u8 *p, s32 v);
extern void func_0203e280(u8 *p, s32 a, s32 b);
extern s32 func_0202de70(u8 *p);
extern void func_020a1788(s32 v);
extern void func_020a150c(s32 a, s32 b);
extern void func_02028f90(u8 *p, s32 a, s32 b);
extern void func_0203e2b8(u8 *p, s16 v);

void func_ov002_0216d424(u8 *p) {
    s32 r = func_020350a8(p, 1);
    if (r != 0) {
        func_0203e280(p, 1, 0);
    }
    if (*(u16 *) (p + 0x10a) > 100) {
        if (func_0202de70(p) != 0) {
            func_020a1788(3);
        }
        func_020a150c((s16) * (s8 *) (p + 136), *(s16 *) (p + 246));
        func_02028f90(p, 87, 1);
        func_0203e2b8(p, 242);
    }
}
