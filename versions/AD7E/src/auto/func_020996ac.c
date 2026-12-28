/* compiler: 1.2/base */
/* func_020afb34 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    u8 unk_92[0x16];
    s32 unk_a8;
} Obj;

typedef struct {
    s32 w[3];
} T12;

extern void func_02044d10(s32 a);

void func_020996ac(Obj *param_1) {
    s32 iVar2;
    s32 iVar3;
    s32 bVar1;
    s32 iVar5;
    s32 v[3];
    int iVar4;
    int lim;
    func_02044d10(*(s16 *) (156 + (u8 *) param_1));
    *(T12 *) v = *(T12 *) (*(u8 **) (0x214 + (u8 *) param_1) + 192);
    if (v[0] > 8192) {
        bVar1 = 1;
        goto test;
    }
    if (v[0] < -8192) {
        bVar1 = 1;
        goto test;
    }
    if (8192 < v[1]) {
        bVar1 = 1;
        goto test;
    }
    if (v[1] < -8192) {
        bVar1 = 1;
        goto test;
    }
    if (8192 < v[2]) {
        bVar1 = 1;
        goto test;
    }
    bVar1 = v[2] < -8192;
test:
    if (0 == bVar1) {
        iVar4 = v[1];
        if (0 >= iVar4) {
            iVar4 = -iVar4;
        }
        iVar3 = v[0];
        if (0 >= iVar3) {
            iVar3 = -iVar3;
        }
        iVar2 = v[2];
        if (0 >= iVar2) {
            iVar2 = -iVar2;
        }
        iVar5           = *(s32 *) (0xa8 + (u8 *) param_1) + ((iVar3 + iVar4 + iVar2) << ((param_1->unk_90 == 3) + 6));
        param_1->unk_a8 = iVar5;
    }
    *(s32 *) (0xa8 + (u8 *) param_1) = param_1->unk_a8 - 0xa000;
    lim                              = 0x07530000;
    if (lim < *(s32 *) (0xa8 + (u8 *) param_1)) {
        *(s32 *) (0xa8 + (u8 *) param_1) = lim;
    }
    if (param_1->unk_a8 < 0x3e8000) {
        *(s32 *) (0xa8 + (u8 *) param_1) = 0x3e8000;
    }
}
