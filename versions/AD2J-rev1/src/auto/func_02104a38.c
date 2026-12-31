/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_021258d4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02153740;
extern s32 func_01ffda04(s32 a);
extern s32 func_020240d0(s32 a, s32 b);
extern void func_020a8458(u32 a, u8 *b);
extern void func_020a82fc(u32 a, u32 b, u8 *c, u8 *d, u16 *e);

void func_02104a38(u8 *param_1, u32 param_2) {
    u8 *tb;
    s32 iVar1;

    tb    = (u8 *) data_02153740 + 196;
    iVar1 = func_01ffda04((s16) * (u32 *) ((u8 *) data_02153740 + 0xa44));
    iVar1 = func_020240d0(iVar1, *(s16 *) (tb + param_2 * 2 + 104));
    func_020a8458(0, param_1 + 22);
    func_020a82fc(0, *(u32 *) ((u8 *) data_02153740 + 0xf9c), param_1 + 22, param_1 + 1, (u16 *) (iVar1 + 18));
}
