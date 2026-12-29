/* compiler: 1.2/base */
/* func_020fee18 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 data_02154940[];
extern void func_020dc46c(u8 *p);
extern s32 func_020f3e00(u32 *p);
void func_020dc2a4(u8 *param_1) {
    s32 iVar2;
    func_020dc46c(param_1);
    iVar2 = func_020f3e00((u32 *) (param_1 + 4));
    iVar2 = func_020f3e00((u32 *) (param_1 + 0x40));
    iVar2 = func_020f3e00((u32 *) (param_1 + 0x7c));
    iVar2 = func_020f3e00((u32 *) (param_1 + 0xb8));
    iVar2 = func_020f3e00((u32 *) (param_1 + 0xf4));
}
