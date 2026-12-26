/* compiler: 1.2/base */
/* func_ov003_02169498 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_020264e4(void *p);
extern void func_02025594(void *p);
extern s32 func_020399a4(u8 *p);
extern void func_020a5a1c(u32 a, s32 b);
extern void func_02039948(u8 *p);

void func_ov003_02167538(u8 *p) {
    s32 iVar1;
    *(u16 *) (p + 0x152) = 0x125;
    func_020264e4(p);
    func_02025594(p);
    iVar1 = func_020399a4(p);
    if (iVar1 != 0) {
        func_020a5a1c(10, *(s8 *) (p + 136));
        func_02039948(p);
    }
}
