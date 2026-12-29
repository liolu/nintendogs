/* compiler: 1.2/base */
/* func_02014680 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02137560;

void func_02026b8c(u8 *p);
void func_0203f138(u8 *p, s32 v);

void func_0201dffc(u8 *param_1) {
    s8 cVar1;
    s32 iVar2;
    u32 fn;

    func_02026b8c(param_1);
    cVar1 = *(s8 *) (param_1 + 0xac);
    if (cVar1 != 0 && cVar1 != 1 && cVar1 != 23 && cVar1 != 24) {
        *(u16 *) (param_1 + 0x108) = 0x2000;
    }
    iVar2 = 1;
    if (*(u8 *) (param_1 + 0xac) <= 24 && (((u32) 1 << *(u8 *) (param_1 + 0xac)) & 0x01800003) != 0) {
        iVar2 = 0;
    }
    func_0203f138(param_1, iVar2);
    fn = ((u32 *) &data_02137560)[*(s8 *) (param_1 + 0xa5)];
    ((void (*)(u8 *, s32)) fn)(param_1, 10);
}
