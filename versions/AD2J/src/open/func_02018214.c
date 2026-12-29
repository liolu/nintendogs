/* compiler: 1.2/base */
/* func_0200e91c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_02031a64(void *p);
extern void func_0202e9ac(void *p, u32 a, u32 b, s32 c);
extern s32 func_0203eb18(void *p);
extern void func_020392d8(void *p);

void func_02018214(u8 *p) {
    s32 x;
    s32 r;
    x = func_02031a64(p);
    func_0202e9ac(p, 9, 17, ((s32) (((s64) (x) * (-630) + 0x800) >> 12)));
    *(s16 *) (p + 0x150) = *(s16 *) (p + 0xfc);
    r                    = func_0203eb18(p);
    if (r != 0) {
        *(u16 *) (p + 0x150) = 0;
        func_020392d8(p);
    }
}
