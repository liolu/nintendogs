/* compiler: 1.2/base */
/* func_0201445c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02137560[];
extern void func_02026b8c(u32 p);
extern void func_0203f138(u32 p, int q);

void func_0201ddd8(u32 param_1) {
    int iVar1;

    func_02026b8c(param_1);
    iVar1 = 1;
    if ((*(u8 *) (param_1 + 0xac) <= 0x18) && ((1 << *(u8 *) (param_1 + 0xac)) & 0x01800003) != 0) {
        iVar1 = 0;
    }
    func_0203f138(param_1, iVar1);
    ((void (*)(u32, int)) data_02137560[*(s8 *) (param_1 + 0xa5)])(param_1, 4);
}
