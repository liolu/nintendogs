/* compiler: 1.2/base */
/* func_0204b4c0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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

extern int func_02036578(u8 *p);
extern void func_02027668(int a, int *b);
extern void func_02068624(int *a, int *b, int *c);
extern void func_02027654(int a, u32 *b);
extern void func_0203942c(u8 *p);
extern void func_02037450(u8 *p, int a);
extern void func_02035be8(u8 *p);
extern int func_020289d0(u8 *p, int a, int b);
extern int func_0203592c(u8 *p, int a);
extern int func_020357c8(u8 *p, int a);
extern void func_020362f8(u8 *p);
extern int func_0202fcc0(u8 *p);

void func_0204b1a0(Unk1 *param_1) {
    Obj *iVar2;
    int iVar3;
    int iv;
    int iv2;
    int bv;
    int aiStack_18[3];

    iVar2 = (Obj *) func_02036578((u8 *) param_1);
    if ((int) iVar2 != 0) {
        func_02027668((int) iVar2, aiStack_18);
        func_02068624((int *) ((u8 *) param_1 + 0x2a0), aiStack_18, (int *) ((u8 *) param_1 + 0x26c));
        func_02027654((int) iVar2, (u32 *) ((u8 *) param_1 + 0x3b4));
        func_0203942c((u8 *) param_1);
        func_02037450((u8 *) param_1, 0x302);
    }
    func_02035be8((u8 *) param_1);
    iVar3 = func_020289d0((u8 *) param_1, 0, 1);
    if (iVar3 != 0) {
        iVar2 = (Obj *) 1;
        goto L2f0;
    }
    iVar3 = func_0203592c((u8 *) param_1, 0);
    if (iVar3 != 0) {
        iVar2 = (Obj *) 1;
        goto L2f0;
    }
    iVar3 = func_020357c8((u8 *) param_1, 0);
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
    func_020362f8((u8 *) param_1);
    iVar2 = (Obj *) func_0202fcc0((u8 *) param_1);
    goto L2f0;
Lzero:
    iVar2 = (Obj *) 0;
L2f0:
    if ((int) iVar2 != 0) {
        return;
    }
    if (param_1->unk_fc > 120) {
        func_020362f8((u8 *) param_1);
        func_0202fcc0((u8 *) param_1);
    }
}
