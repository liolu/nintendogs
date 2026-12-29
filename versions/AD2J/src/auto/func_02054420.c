/* compiler: 1.2/base */
/* func_0204b1a0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern int func_0203fa18(u8 *p);
extern void func_02030fa8(int a, int *b);
extern void func_0209924c(int *a, int *b, int *c);
extern void func_02030f94(int a, u32 *b);
extern void func_02042854(u8 *p);
extern void func_02040934(u8 *p, int a);
extern void func_0203f088(u8 *p);
extern int func_02032064(u8 *p, int a, int b);
extern int func_0203edcc(u8 *p, int a);
extern int func_0203ec64(u8 *p, int a);
extern void func_0203f798(u8 *p);
extern int func_0203921c(u8 *p);

void func_02054420(u8 *param_1) {
    int iVar2;
    int iVar3;
    int iv;
    int iv2;
    int bv;
    int aiStack_18[3];

    iVar2 = func_0203fa18(param_1);
    if (iVar2 != 0) {
        func_02030fa8(iVar2, aiStack_18);
        func_0209924c((int *) (param_1 + 0x2a0), aiStack_18, (int *) (param_1 + 0x26c));
        func_02030f94(iVar2, (u32 *) (param_1 + 0x3d8));
        func_02042854(param_1);
        func_02040934(param_1, 0x302);
    }
    func_0203f088(param_1);
    iVar3 = func_02032064(param_1, 0, 1);
    if (iVar3 != 0) {
        iVar2 = 1;
        goto L2f0;
    }
    iVar3 = func_0203edcc(param_1, 0);
    if (iVar3 != 0) {
        iVar2 = 1;
        goto L2f0;
    }
    iVar3 = func_0203ec64(param_1, 0);
    if (iVar3 != 0) {
        iVar2 = 1;
        goto L2f0;
    }
    if (iVar2 != 0) {
        iv = *(s16 *) (iVar2 + 0xe8);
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
        iv2 = *(s16 *) (iVar2 + 0xec);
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
    func_0203f798(param_1);
    iVar2 = func_0203921c(param_1);
    goto L2f0;
Lzero:
    iVar2 = 0;
L2f0:
    if (iVar2 != 0) {
        return;
    }
    if (*(u16 *) (param_1 + 0x10a) > 120) {
        func_0203f798(param_1);
        func_0203921c(param_1);
    }
}
