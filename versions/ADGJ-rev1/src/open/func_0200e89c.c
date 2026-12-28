/* compiler: 1.2/base */
/* func_0200e91c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_020280ec(void *p);
extern void func_02025034(void *p, u32 a, u32 b, s32 c);
extern s32 func_020351a0(void *p);
extern void func_0202f960(void *p);

void func_0200e89c(u8 *p) {
    s32 x;
    s32 r;
    x = func_020280ec(p);
    func_02025034(p, 9, 17, ((s32) (((s64) (x) * (-630) + 0x800) >> 12)));
    *(s16 *) (p + 0x150) = *(s16 *) (p + 0xfc);
    r                    = func_020351a0(p);
    if (r != 0) {
        *(u16 *) (p + 0x150) = 0;
        func_0202f960(p);
    }
}
