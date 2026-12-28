/* compiler: 1.2/base */
/* func_0211497c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02154940;
extern void func_020ef69c(s32 a, s32 b);
extern void func_020ef6c8(s32 a, s32 b);
extern void func_020ef4f8(s32 a, s32 b);
extern void func_020ef4a4(s32 a, s32 b);
extern void func_020d9754(u32 *p, s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g);

void func_020f0f58(u32 *param_1) {
    u8 *iVar1;

    iVar1 = data_02154940 + 0x1113c;
    func_020ef69c(0, 0);
    func_020ef6c8(0, *(s32 *) (iVar1 + 4));
    func_020ef4f8(0, *(s32 *) (iVar1 + 8));
    func_020ef4a4(0, *(s32 *) (iVar1 + 0xc));
    iVar1 = data_02154940 + 0x53f4;
    func_020d9754(param_1 + 2, 0, 4, 15, 2, *(u32 *) (iVar1 + 4), 0, 12);
    func_020d9754(param_1 + 12, 0, 4, 18, 2, *(u32 *) (iVar1 + 8), 0, 12);
    *param_1   = 0;
    param_1[1] = 1;
}
