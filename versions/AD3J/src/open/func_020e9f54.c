/* compiler: 1.2/base */
/* func_02109010 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 data_021554e8[];
extern void func_020f860c(u8 *p);
void func_020e9f54(void) {
    u8 *iVar1;
    u8 *base;
    u32 v;
    base  = *(u8 **) data_021554e8;
    iVar1 = base + 0x3b90;
    if (*(u32 *) (base + 0x3b90) == 0) {
        return;
    }
    v = *(u32 *) (iVar1 + 0x1ac);
    if (v == 2) {
        goto CALL1;
    }
    if (v != 3) {
        goto SKIP1;
    }
CALL1:
    func_020f860c(iVar1 + 0x198);
SKIP1:
    v = *(u32 *) (iVar1 + 0x1cc);
    if (v == 2) {
        goto CALL2;
    }
    if (v != 3) {
        return;
    }
CALL2:
    func_020f860c(iVar1 + 0x1b8);
}
