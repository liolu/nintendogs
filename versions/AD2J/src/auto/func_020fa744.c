/* compiler: 1.2/base */
/* compiler: 1.2/base */
/* func_0207f6d8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_021554e8;
extern void func_020f3964(s32 a, s32 b);
extern void func_020f3998(s32 a, s32 b);
extern void func_020f37a8(s32 a, s32 b);
extern void func_020f374c(s32 a, s32 b);
extern void func_020de0bc(u32 *p, s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g);

void func_020fa744(u32 *param_1) {
    u8 *iVar1;

    iVar1 = (u8 *) (*(u32 *) &data_021554e8 + 0xfca4);
    func_020f3964(0, 0);
    func_020f3998(0, *(s32 *) (iVar1 + 4));
    func_020f37a8(0, *(s32 *) (iVar1 + 8));
    func_020f374c(0, *(s32 *) (iVar1 + 0xc));
    iVar1 = (u8 *) (*(u32 *) &data_021554e8 + 0x3f5c);
    func_020de0bc(param_1 + 2, 0, 2, 14, 2, *(u32 *) (iVar1 + 4), 0, 0);
    func_020de0bc(param_1 + 12, 0, 2, 17, 2, *(u32 *) (iVar1 + 8), 0, 0);
    func_020de0bc(param_1 + 22, 0, 2, 19, 2, *(u32 *) (iVar1 + 0xc), 0, 0);
    func_020de0bc(param_1 + 32, 0, 2, 22, 2, *(u32 *) (iVar1 + 0x10), 0, 0);
    *param_1   = 0;
    param_1[1] = 1;
}
