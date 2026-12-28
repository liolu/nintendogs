/* compiler: 1.2/base */
/* func_02014708 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_021382f4;
extern void func_0201d214(u32 a);
extern void func_020357c0(u32 a, int b);

void func_0201470c(u32 param_1) {
    s8 cVar1;
    int iVar2;

    func_0201d214(param_1);
    cVar1 = *(s8 *) (param_1 + 0xac);
    if ((((cVar1 != 0) && (cVar1 != 1)) && (cVar1 != 0x17)) && (cVar1 != 0x18)) {
        ((u16 *) (param_1 + 0x100))[4] = 0xe000;
    }
    iVar2 = 1;
    if ((*(u8 *) (param_1 + 0xac) <= 0x18) && ((1 << *(u8 *) (param_1 + 0xac)) & 0x01800003) != 0) {
        iVar2 = 0;
    }
    func_020357c0(param_1, iVar2);
    ((void (*)(u32, int))((int *) &data_021382f4)[*(s8 *) (param_1 + 0xa5)])(param_1, 9);
}
