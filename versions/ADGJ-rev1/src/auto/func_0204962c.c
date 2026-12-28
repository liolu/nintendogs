/* compiler: 1.2/base */
/* func_02049d38 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern int *func_020360a0(int a);
extern void func_02027658(int a, int b);
extern void func_02027644(int a, int b);
extern void func_02027630(int a, int b);
extern void func_020275e0(int a, int b);
extern void func_0202761c(int a, int b);
extern void func_01ff832c(s32 a, int b, int c, int d);
extern s32 func_020280f8(int a);
extern void func_02036fbc(int a, int b);
extern void func_02035710(int a);
extern s32 func_020286ec(int a, int b, int c);
extern s32 func_02035454(int a, int b);
extern s32 func_020352ec(int a, int b);
extern void func_0202f8a4(int a);
extern s32 func_020276d0(int a);
extern s32 func_02032690(int a, int b);
extern void func_02035e14(int a, s32 b);
extern void func_02027044(int a, int b);
extern void func_0203e2b8(int a, int b);
extern void func_02035e20(int a);

void func_0204962c(int param_1) {
    int iVar4;
    int iVar5;
    s32 local_40[3];
    s32 local_34[3];
    s32 local_28[3];
    s32 fl;
    s32 g1;
    s32 g2;

    iVar4 = (int) func_020360a0(param_1);
    if (iVar4 != 0) {
        func_02027658(iVar4, (int) local_40);
        func_02027644(iVar4, (int) local_34);
        func_02027630(iVar4, (int) local_28);
        func_020275e0(iVar4, param_1 + 0x26c);
        func_0202761c(iVar4, param_1 + 0x3d8);
        func_01ff832c(0x5000, (int) ((u8 *) local_40 + 0), param_1 + 0x2a0, param_1 + 0x278);
        iVar5 = local_34[0] * (local_28[0] - *(s32 *) (param_1 + 0x2a0)) +
                local_34[2] * (local_28[2] - *(s32 *) (param_1 + 0x2a8));
        if (iVar5 > 0) {
            func_01ff832c(0x4000, (int) ((u8 *) local_34 + 0), param_1 + 0x278, param_1 + 0x278);
            fl = 1;
        } else {
            func_01ff832c(-0x4000, (int) ((u8 *) local_34 + 0), param_1 + 0x278, param_1 + 0x278);
            fl = 0;
        }
        g1 = ((s32) ((((s64) (s32) (func_020280f8(iVar4))) * (s32) (-3072) + 0x800) >> 12));
        g2 = ((s32) ((((s64) (s32) (func_020280f8(iVar4))) * (s32) (15360) + 0x800) >> 12));
        if (fl == 0) {
            *(s32 *) (param_1 + 0x26c) =
                *(s32 *) (param_1 + 0x26c) + (((s32) ((((s64) (s32) (local_40[0])) * (s32) (g1) + 0x800) >> 12)) +
                                              ((s32) ((((s64) (s32) (local_34[0])) * (s32) (g2) + 0x800) >> 12)));
            *(s32 *) (param_1 + 0x274) =
                *(s32 *) (param_1 + 0x274) + (((s32) ((((s64) (s32) (local_40[2])) * (s32) (g1) + 0x800) >> 12)) +
                                              ((s32) ((((s64) (s32) (local_34[2])) * (s32) (g2) + 0x800) >> 12)));
        } else {
            *(s32 *) (param_1 + 0x26c) =
                *(s32 *) (param_1 + 0x26c) + (((s32) ((((s64) (s32) (local_40[0])) * (s32) (g1) + 0x800) >> 12)) -
                                              ((s32) ((((s64) (s32) (local_34[0])) * (s32) (g2) + 0x800) >> 12)));
            *(s32 *) (param_1 + 0x274) =
                *(s32 *) (param_1 + 0x274) + (((s32) ((((s64) (s32) (local_40[2])) * (s32) (g1) + 0x800) >> 12)) -
                                              ((s32) ((((s64) (s32) (local_34[2])) * (s32) (g2) + 0x800) >> 12)));
        }
        func_02036fbc(param_1, 0x300);
    }
    func_02035710(param_1);
    iVar5 = func_020286ec(param_1, 0, 1);
    if (iVar5 != 0) {
        return;
    }
    if (func_02035454(param_1, 0) != 0) {
        return;
    }
    if (func_020352ec(param_1, 0) != 0) {
        return;
    }
    if (iVar4 == 0) {
        goto LEND;
    }
    {
        s16 t = *(s16 *) (iVar4 + 0xe8);
        s32 x;
        s32 y;
        s32 yy;
        if (t == 0x2ab) {
            goto X0;
        }
        if (t == 0x2b5) {
            goto X0;
        }
        if (t != 0x2bf) {
            goto Xr;
        }
    X0:
        x = 0;
        goto Xj;
    Xr:
        if (t < 0x2a1) {
            goto Xz;
        }
        if (t <= 716) {
            x = 1;
            goto Xj;
        }
    Xz:
        x = 0;
    Xj:
        if (x != 0) {
            goto LEND;
        }
        if (t < 0x295) {
            goto Yz;
        }
        if (t <= 0x299) {
            y = 1;
            goto Yj;
        }
    Yz:
        y = 0;
    Yj:
        if (y == 0) {
            goto Yc;
        }
        if (func_020360a0(iVar4) == (int *) param_1) {
            goto LEND;
        }
    Yc:;
    }
    if (*(u16 *) (param_1 + 0x10a) <= 200) {
        goto LARM;
    }
LEND:
    func_0202f8a4(param_1);
    func_02035e20(param_1);
    return;
LARM:
    iVar5 = func_020276d0(iVar4);
    if (func_02032690(param_1, iVar5) == 0) {
        return;
    }
    {
        s16 t2 = *(s16 *) (iVar4 + 0xe8);
        s32 z2;
        s32 tt;
        if (t2 < 0x295) {
            goto Zz;
        }
        if (t2 <= 0x299) {
            z2 = 1;
            goto Zj;
        }
    Zz:
        z2 = 0;
    Zj:
        if (z2 == 0) {
            tt = *(s8 *) (param_1 + 136);
            func_02035e14(iVar4, (s16) tt);
            func_02027044(iVar4, 16);
        }
    }
    func_0203e2b8(param_1, 0x296);
    return;
}
