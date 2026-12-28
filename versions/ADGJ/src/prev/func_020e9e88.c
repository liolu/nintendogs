/* compiler: 1.2/base */
/* func_02108f44 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_021554e8;
extern void func_020f86cc(int *p);

void func_020e9e88(void) {
    u8 *iVar2;
    int v;

    iVar2 = data_021554e8 + 0x3b90;
    if (*(int *) (data_021554e8 + 0x3b90) == 0) {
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
    func_020f86cc((int *) (iVar2 + 0x1d8));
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
    func_020f86cc((int *) (iVar2 + 0x1f8));
}
