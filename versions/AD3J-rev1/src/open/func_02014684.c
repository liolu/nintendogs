/* compiler: 1.2/base */
/* func_02014680 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_021382f4;

void func_0201d214(u8 *p);
void func_020357c0(u8 *p, s32 v);

void func_02014684(u8 *param_1) {
    s8 cVar1;
    s32 iVar2;
    u32 fn;

    func_0201d214(param_1);
    cVar1 = *(s8 *) (param_1 + 0xac);
    if (cVar1 != 0 && cVar1 != 1 && cVar1 != 23 && cVar1 != 24) {
        *(u16 *) (param_1 + 0x108) = 0x2000;
    }
    iVar2 = 1;
    if (*(u8 *) (param_1 + 0xac) <= 24 && (((u32) 1 << *(u8 *) (param_1 + 0xac)) & 0x01800003) != 0) {
        iVar2 = 0;
    }
    func_020357c0(param_1, iVar2);
    fn = ((u32 *) &data_021382f4)[*(s8 *) (param_1 + 0xa5)];
    ((void (*)(u8 *, s32)) fn)(param_1, 10);
}
