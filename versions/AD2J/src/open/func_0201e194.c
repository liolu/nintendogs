/* compiler: 1.2/base */
/* func_02014818 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02137560[];
extern void func_02026b8c(u32 p);
extern void func_0203f138(u32 p, int q);

void func_0201e194(u32 param_1) {
    s8 cVar1;
    int iVar2;

    func_02026b8c(param_1);
    cVar1 = *(s8 *) (param_1 + 0xac);
    if ((((cVar1 != 0) && (cVar1 != 1)) && (cVar1 != 0x17)) && (cVar1 != 0x18)) {
        *(u16 *) (param_1 + 0x108) = 0xe000;
    }
    iVar2 = 1;
    if ((*(u8 *) (param_1 + 0xac) <= 0x18) && ((1 << *(u8 *) (param_1 + 0xac)) & 0x01800003) != 0) {
        iVar2 = 0;
    }
    func_0203f138(param_1, iVar2);
    ((void (*)(u32, int)) data_02137560[*(s8 *) (param_1 + 0xa5)])(param_1, 7);
}
