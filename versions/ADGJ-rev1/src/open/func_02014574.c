/* compiler: 1.2/base */
/* func_02014570 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef void (*Fn)(u8 *, u32);
extern void func_0201d214(u8 *p);
extern void func_020357c0(u8 *p, u32 v);
extern Fn data_021382f4[];

void func_02014574(u8 *param_1) {
    s32 c;
    s32 iVar2;

    func_0201d214(param_1);
    c = *(s8 *) (param_1 + 0xac);
    if (c != 0 && c != 1 && c != 23 && c != 24) {
        *(u16 *) (param_1 + 0x108) = 0x2000;
    }
    iVar2 = 1;
    if (param_1[0xac] <= 24 && ((1 << param_1[0xac]) & 0x1800003) != 0) {
        iVar2 = 0;
    }
    func_020357c0(param_1, iVar2);
    data_021382f4[*(s8 *) (param_1 + 0xa5)](param_1, 12);
}
