/* compiler: 1.2/base */
/* func_021258d4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02154940;
extern s32 func_01ffdb08(s32 a);
extern s32 func_02024104(s32 a, s32 b);
extern void func_020de480(u32 a, u8 *b);
extern void func_020de324(u32 a, u32 b, u8 *c, u8 *d, u16 *e);

void func_02101d18(u8 *param_1, u32 param_2) {
    u8 *tb;
    s32 iVar1;

    tb    = (u8 *) data_02154940 + 196;
    iVar1 = func_01ffdb08((s16) * (u32 *) ((u8 *) data_02154940 + 0xbf8));
    iVar1 = func_02024104(iVar1, *(s16 *) (tb + param_2 * 2 + 104));
    func_020de480(0, param_1 + 22);
    func_020de324(0, *(u32 *) ((u8 *) data_02154940 + 0x1000 + 0x150), param_1 + 22, param_1 + 1, (u16 *) (iVar1 + 18));
}
