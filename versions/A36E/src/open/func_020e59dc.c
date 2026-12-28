/* compiler: 1.2/base */
/* func_02109010 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 data_02154940[];
extern void func_020f42e4(u8 *p);
void func_020e59dc(void) {
    u8 *iVar1;
    u8 *base;
    u32 v;
    base  = *(u8 **) data_02154940;
    iVar1 = base + 0x3e4c;
    if (*(u32 *) (base + 0x3e4c) == 0) {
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
    func_020f42e4(iVar1 + 0x198);
SKIP1:
    v = *(u32 *) (iVar1 + 0x1cc);
    if (v == 2) {
        goto CALL2;
    }
    if (v != 3) {
        return;
    }
CALL2:
    func_020f42e4(iVar1 + 0x1b8);
}
