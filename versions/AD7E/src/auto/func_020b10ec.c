/* compiler: 1.2/base */
/* func_0208a620 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 *data_0215a4c0;
extern void func_02080934(u32 *p, s32 v);

s32 func_020b10ec(s32 a, s32 b) {
    func_02080934(data_0215a4c0, 0x280);
    return *(s16 *) ((u8 *) data_0215a4c0 + a * 36 + b * 2 + 0x20);
}
