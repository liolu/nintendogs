/* compiler: 1.2/base */
/* func_02114224 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 data_02154940[];
extern s32 func_020f3e00(u32 *p);
extern void func_020f4020(u32 *p, u32 a);
void func_020f0810(u8 *param_1) {
    s32 iVar1;
    iVar1 = func_020f3e00((u32 *) (param_1 + 8));
    if (iVar1 != 0) {
        *(u32 *) (*(u8 **) data_02154940 + 0xb94) = 0;
    }
    iVar1 = func_020f3e00((u32 *) (param_1 + 0x44));
    if (iVar1 != 0) {
        *(u32 *) (*(u8 **) data_02154940 + 0xb94) = 1;
    }
    iVar1 = func_020f3e00((u32 *) (param_1 + 0x80));
    if (iVar1 != 0) {
        *(u32 *) (*(u8 **) data_02154940 + 0xb94) = 2;
    }
    func_020f4020((u32 *) (param_1 + 0xbc), 0);
    func_020f4020((u32 *) (param_1 + 0xdc), 0);
    func_020f4020((u32 *) (param_1 + 0xfc), 0);
}
