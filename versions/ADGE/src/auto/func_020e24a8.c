/* compiler: 1.2/base */
/* func_02108ed0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x1ec];
    int unk_1ec;
    u8 unk_1f0[0x1c];
    int unk_20c;
} Unk1;

typedef struct {
    u8 unk_00[0x5028];
    int unk_5028;
} Obj;

extern u8 *data_02159e70;
extern void func_020f0fd8(int *p);

void func_020e24a8(void) {
    Unk1 *iVar1;
    int v;

    iVar1 = (Unk1 *) (data_02159e70 + 0x5028);
    if (((Obj *) data_02159e70)->unk_5028 == 0) {
        return;
    }
    v = iVar1->unk_1ec;
    if (v == 2) {
        goto call1;
    }
    if (v != 3) {
        goto skip1;
    }
call1:
    func_020f0fd8((int *) ((u8 *) iVar1 + 0x1d8));
skip1:
    v = iVar1->unk_20c;
    if (v == 2) {
        goto call2;
    }
    if (v != 3) {
        return;
    }
call2:
    func_020f0fd8((int *) ((u8 *) iVar1 + 0x1f8));
}
