/* compiler: 1.2/base */
/* func_02049d38 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xea];
    s16 unk_ea;
} Unk1;

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0x73];
    u16 unk_fc;
    u8 unk_fe[0x16e];
    s32 unk_26c;
    u8 unk_270[0x4];
    s32 unk_274;
    u8 unk_278[0x28];
    s32 unk_2a0;
    u8 unk_2a4[0x4];
    s32 unk_2a8;
} Obj;

extern int *func_02036258(int a);
extern void func_02027680(int a, int b);
extern void func_0202766c(int a, int b);
extern void func_02027658(int a, int b);
extern void func_02027608(int a, int b);
extern void func_02027644(int a, int b);
extern void func_01ff832c(s32 a, int b, int c, int d);
extern s32 func_02028120(int a);
extern void func_02037130(int a, int b);
extern void func_020358c8(int a);
extern s32 func_02028714(int a, int b, int c);
extern s32 func_0203560c(int a, int b);
extern s32 func_020354a8(int a, int b);
extern void func_0202f9a0(int a);
extern s32 func_020276f8(int a);
extern s32 func_0203278c(int a, int b);
extern void func_02035fcc(int a, s32 b);
extern void func_0202706c(int a, int b);
extern void func_0203e5e8(int a, int b);
extern void func_02035fd8(int a);

void func_02049a18(Obj *param_1) {
    Unk1 *iVar4;
    int iVar5;
    s32 local_40[3];
    s32 local_34[3];
    s32 local_28[3];
    s32 fl;
    s32 g1;
    s32 g2;

    iVar4 = (Unk1 *) ((int) func_02036258((int) param_1));
    if ((int) iVar4 != 0) {
        func_02027680((int) iVar4, (int) local_40);
        func_0202766c((int) iVar4, (int) local_34);
        func_02027658((int) iVar4, (int) local_28);
        func_02027608((int) iVar4, (int) param_1 + 0x26c);
        func_02027644((int) iVar4, (int) param_1 + 0x3b4);
        func_01ff832c(0x5000, (int) ((u8 *) local_40 + 0), (int) param_1 + 0x2a0, (int) param_1 + 0x278);
        iVar5 = local_34[0] * (local_28[0] - param_1->unk_2a0) +
                local_34[2] * (local_28[2] - param_1->unk_2a8);
        if (iVar5 > 0) {
            func_01ff832c(0x4000, (int) ((u8 *) local_34 + 0), (int) param_1 + 0x278, (int) param_1 + 0x278);
            fl = 1;
        } else {
            func_01ff832c(-0x4000, (int) ((u8 *) local_34 + 0), (int) param_1 + 0x278, (int) param_1 + 0x278);
            fl = 0;
        }
        g1 = ((s32) ((((s64) (s32) (func_02028120((int) iVar4))) * (s32) (-3072) + 0x800) >> 12));
        g2 = ((s32) ((((s64) (s32) (func_02028120((int) iVar4))) * (s32) 15360 + 0x800) >> 12));
        if (fl == 0) {
            param_1->unk_26c =
                param_1->unk_26c + (((s32) ((((s64) (s32) (local_40[0])) * (s32) g1 + 0x800) >> 12)) +
                                              ((s32) ((((s64) (s32) (local_34[0])) * (s32) g2 + 0x800) >> 12)));
            param_1->unk_274 =
                param_1->unk_274 + (((s32) ((((s64) (s32) (local_40[2])) * (s32) g1 + 0x800) >> 12)) +
                                              ((s32) ((((s64) (s32) (local_34[2])) * (s32) g2 + 0x800) >> 12)));
        } else {
            param_1->unk_26c =
                param_1->unk_26c + (((s32) ((((s64) (s32) (local_40[0])) * (s32) g1 + 0x800) >> 12)) -
                                              ((s32) ((((s64) (s32) (local_34[0])) * (s32) g2 + 0x800) >> 12)));
            param_1->unk_274 =
                param_1->unk_274 + (((s32) ((((s64) (s32) (local_40[2])) * (s32) g1 + 0x800) >> 12)) -
                                              ((s32) ((((s64) (s32) (local_34[2])) * (s32) g2 + 0x800) >> 12)));
        }
        func_02037130((int) param_1, 0x300);
    }
    func_020358c8((int) param_1);
    iVar5 = func_02028714((int) param_1, 0, 1);
    if (iVar5 != 0) {
        return;
    }
    if (func_0203560c((int) param_1, 0) != 0) {
        return;
    }
    if (func_020354a8((int) param_1, 0) != 0) {
        return;
    }
    if ((int) iVar4 == 0) {
        goto LEND;
    }
    {
        s16 t = iVar4->unk_ea;
        s32 x;
        s32 y;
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
        if (func_02036258((int) iVar4) == (int *) (int) param_1) {
            goto LEND;
        }
    Yc:;
    }
    if (param_1->unk_fc <= 200) {
        goto LARM;
    }
LEND:
    func_0202f9a0((int) param_1);
    func_02035fd8((int) param_1);
    return;
LARM:
    iVar5 = func_020276f8((int) iVar4);
    if (func_0203278c((int) param_1, iVar5) == 0) {
        return;
    }
    {
        s16 t2 = iVar4->unk_ea;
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
            tt = param_1->unk_88;
            func_02035fcc((int) iVar4, (s16) tt);
            func_0202706c((int) iVar4, 16);
        }
    }
    func_0203e5e8((int) param_1, 0x296);
}
