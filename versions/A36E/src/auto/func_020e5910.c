/* compiler: 1.2/base */
/* func_02108f44 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02154940;
extern void func_020f43a4(int *p);

void func_020e5910(void) {
    u8 *iVar2;
    int v;

    iVar2 = data_02154940 + 0x3e4c;
    if (*(int *) (data_02154940 + 0x3e4c) == 0) {
        return;
    }
    v = *(int *) (iVar2 + 0x1ec);
    if (v == 0) {
        goto call1;
    }
    if (v == 1) {
        goto call1;
    }
    if (v != 4) {
        goto skip1;
    }
call1:
    func_020f43a4((int *) (iVar2 + 0x1d8));
skip1:
    v = *(int *) (iVar2 + 0x20c);
    if (v == 0) {
        goto call2;
    }
    if (v == 1) {
        goto call2;
    }
    if (v != 4) {
        return;
    }
call2:
    func_020f43a4((int *) (iVar2 + 0x1f8));
}
