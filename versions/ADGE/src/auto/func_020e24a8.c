/* compiler: 1.2/base */
/* func_02108ed0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02159e70;
extern void func_020f0fd8(int *p);

void func_020e24a8(void) {
    u8 *iVar1;
    int v;

    iVar1 = data_02159e70 + 0x5028;
    if (*(int *) (data_02159e70 + 0x5028) == 0) {
        return;
    }
    v = *(int *) (iVar1 + 0x1ec);
    if (v == 2) {
        goto call1;
    }
    if (v != 3) {
        goto skip1;
    }
call1:
    func_020f0fd8((int *) (iVar1 + 0x1d8));
skip1:
    v = *(int *) (iVar1 + 0x20c);
    if (v == 2) {
        goto call2;
    }
    if (v != 3) {
        return;
    }
call2:
    func_020f0fd8((int *) (iVar1 + 0x1f8));
}
