/* compiler: 1.2/base */
/* compiler: 1.2/base */
/* func_0207a11c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_021554e8;
extern void func_020f3964(s32 a, s32 b);
extern void func_020f3998(s32 a, s32 b);
extern void func_020f37a8(s32 a, s32 b);
extern void func_020f374c(s32 a, s32 b);
extern void func_020de0bc(u32 *p, s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g);

void func_020f5220(u32 *param_1) {
    u8 *iVar1;

    iVar1 = data_021554e8 + 0xfca4;
    func_020f3964(0, 0);
    func_020f3998(0, *(s32 *) (iVar1 + 4));
    func_020f37a8(0, *(s32 *) (iVar1 + 8));
    func_020f374c(0, *(s32 *) (iVar1 + 0xc));
    iVar1 = data_021554e8 + 0x3f5c;
    func_020de0bc(param_1 + 2, 0, 4, 15, 2, *(u32 *) (iVar1 + 4), 0, 12);
    func_020de0bc(param_1 + 12, 0, 4, 18, 2, *(u32 *) (iVar1 + 8), 0, 12);
    *param_1   = 0;
    param_1[1] = 1;
}
