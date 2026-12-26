/* compiler: 1.2/base */
/* func_0204b1a0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xfc];
    u16 unk_fc;
} Unk1;

typedef struct {
    u8 unk_00[0xea];
    s16 unk_ea;
    u8 unk_ec[0x2];
    s16 unk_ee;
} Obj;

extern int func_02036258(u8 *p);
extern void func_02027658(int a, int *b);
extern void func_0206823c(int *a, int *b, int *c);
extern void func_02027644(int a, u32 *b);
extern void func_0203910c(u8 *p);
extern void func_02037130(u8 *p, int a);
extern void func_020358c8(u8 *p);
extern int func_02028714(u8 *p, int a, int b);
extern int func_0203560c(u8 *p, int a);
extern int func_020354a8(u8 *p, int a);
extern void func_02035fd8(u8 *p);
extern int func_0202f9a0(u8 *p);

void func_0204ae80(Unk1 *param_1) {
    Obj *iVar2;
    int iVar3;
    int iv;
    int iv2;
    int bv;
    int aiStack_18[3];

    iVar2 = (Obj *) func_02036258((u8 *) param_1);
    if ((int) iVar2 != 0) {
        func_02027658((int) iVar2, aiStack_18);
        func_0206823c((int *) ((u8 *) param_1 + 0x2a0), aiStack_18, (int *) ((u8 *) param_1 + 0x26c));
        func_02027644((int) iVar2, (u32 *) ((u8 *) param_1 + 0x3b4));
        func_0203910c((u8 *) param_1);
        func_02037130((u8 *) param_1, 0x302);
    }
    func_020358c8((u8 *) param_1);
    iVar3 = func_02028714((u8 *) param_1, 0, 1);
    if (iVar3 != 0) {
        iVar2 = (Obj *) 1;
        goto L2f0;
    }
    iVar3 = func_0203560c((u8 *) param_1, 0);
    if (iVar3 != 0) {
        iVar2 = (Obj *) 1;
        goto L2f0;
    }
    iVar3 = func_020354a8((u8 *) param_1, 0);
    if (iVar3 != 0) {
        iVar2 = (Obj *) 1;
        goto L2f0;
    }
    if ((int) iVar2 != 0) {
        iv = iVar2->unk_ea;
        if (iv < 642) {
            goto z1;
        }
        if (iv <= 644) {
            bv = 1;
            goto t1;
        }
    z1:
        bv = 0;
    t1:
        if (bv != 0) {
            bv = 1;
            goto L130;
        }
        if (iv < 601) {
            goto z2;
        }
        if (iv > 607) {
            goto z2;
        }
        bv = 1;
        goto t2;
    z2:
        bv = 0;
    t2:
        if (bv == 0) {
            goto L12c;
        }
        iv2 = iVar2->unk_ee;
        if (iv2 < 642) {
            goto z3;
        }
        if (iv2 <= 644) {
            bv = 1;
            goto t3;
        }
    z3:
        bv = 0;
    t3:
        if (bv != 0) {
            bv = 1;
            goto L130;
        }
    L12c:
        bv = 0;
    L130:
        if (bv != 0) {
            goto Lzero;
        }
    }
Lcalls:
    func_02035fd8((u8 *) param_1);
    iVar2 = (Obj *) func_0202f9a0((u8 *) param_1);
    goto L2f0;
Lzero:
    iVar2 = (Obj *) 0;
L2f0:
    if ((int) iVar2 != 0) {
        return;
    }
    if (param_1->unk_fc > 120) {
        func_02035fd8((u8 *) param_1);
        func_0202f9a0((u8 *) param_1);
    }
}
