/* compiler: 1.2/base */
/* func_ov003_02196bc0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    s32 v[3];
} V3;

typedef struct Obj {
    u8 g0[0xb9];
    s8 fa0;
    s8 fa1;
    u8 g1[0xfa - 0xbb];
    s16 ffa;
    u8 g2[0x26c - 0xfc];
    V3 v26c;
    V3 v278;
    u8 g3[0x2a0 - 0x284];
    V3 v2a0;
    u8 g4[0x488 - 0x2ac];
    s32 f464;
    u8 g5[0x488 - 0x468];
    s32 f488;
} Obj;

typedef struct Sub {
    u8 g0[0x90];
    s16 f90;
    u8 g1[2];
    s16 f94;
    s16 f96;
    u8 g2[0xbc - 0x98];
    V3 vbc;
} Sub;

extern u8 *data_02153720;
extern u8 data_02150330[];
extern u8 *data_02153708;

extern void func_020355c8(Obj *);
extern Sub *func_02035ff4(Obj *);
extern void func_01ff832c(s32, s32 *, s32 *, s32 *);
extern void func_02069634(s32 *, s32 *, s32 *);
extern u32 func_020695f0(s32 *, s32 *);
extern s32 func_020280ec(Obj *);
extern void func_02038edc(Obj *);
extern void func_02036fbc(Obj *, s32);
extern s32 func_02009e8c(s32 *, s32 *);
extern s32 func_020286ec(Obj *, s32, s32);
extern s32 func_02035454(Obj *, Sub *);
extern s32 func_0210bebc(Sub *);
extern s32 func_02026c08(Obj *, Sub *);
extern void func_0202f960(Obj *);
extern void func_02035e20(Obj *);
extern void func_0203e2b8(Obj *, s32);
extern void func_ov002_02195f40(Obj *);

void func_ov002_021927c4(Obj *p) {
    V3 a0;
    s32 v1;
    s32 t[6];
    u32 v0;
    s32 v2;
    u32 v4;
    s32 v3;
    s32 v5;
    V3 a36;
    V3 aS60;
    V3 aS54;
    V3 aS48;
    Sub *iVar6;
    V3 aS3c;
    V3 aS30;
    V3 a108;
    s32 iVar12;
    s32 iVar9;
    int uVar7;
    s32 iVar11;
    u32 bVar4;
    s32 iVar10;
    u32 uVar8;
    s32 bVar5;

    bVar4  = 0;
    iVar11 = 0;
    func_020355c8(p);
    iVar6 = func_02035ff4(p);
    if (iVar6 != 0) {
        a36    = p->v2a0;
        iVar11 = *(s32 *) (data_02153720 + 0x1c);
        a0     = *(V3 *) (iVar11 + 0x30);
        v0     = *(s32 *) (data_02150330 + 0x4c);
        t[0]   = v0;
        v1     = *(s32 *) (data_02150330 + 0x58);
        t[1]   = v1;
        v2     = *(s32 *) (data_02150330 + 0x64);
        t[2]   = v2;
        v3     = *(s32 *) (data_02150330 + 0x54);
        t[3]   = v3;
        v4     = *(s32 *) (data_02150330 + 0x60);
        t[4]   = v4;
        v5     = *(s32 *) (data_02150330 + 0x6c);
        t[5]   = v5;
        func_01ff832c(0x3000, &t[0], &t[3], aS54.v);
        func_01ff832c(-0x3000, &t[0], &t[3], aS48.v);
        func_02069634(a36.v, a0.v, aS60.v);
        uVar7 = func_020695f0(aS60.v, aS54.v);
        uVar8 = func_020695f0(aS60.v, aS48.v);
        if (0 < uVar7) {
            func_01ff832c(-uVar7, aS54.v, a36.v, a36.v);
        }
        if (0 < (s32) uVar8) {
            func_01ff832c(-uVar8, aS48.v, a36.v, a36.v);
        }
        iVar12 = a36.v[0] - a0.v[0];
        iVar11 = a36.v[2] - a0.v[2];
        iVar10 = ((s32) (((s64) (iVar12) * (iVar12) + 0x800) >> 12)) + ((s32) (((s64) (iVar11) * (iVar11) + 0x800) >> 12));
        iVar9  = func_020280ec(p);
        if (iVar10 < 0xe1000 - 0x32 * iVar9) {
            p->v26c.v[0] = a36.v[0] + iVar12;
            p->v26c.v[1] = 0;
            p->v26c.v[2] = a36.v[2] + iVar11;
            func_02038edc(p);
        } else {
            iVar9 = func_020280ec(p);
            if (iVar10 > iVar9 * 0x32 + 0xe1000) {
                p->v26c = a0;
                func_02038edc(p);
            } else {
                p->v26c = a36;
                p->v278 = a0;
            }
        }
        func_02036fbc(p, 0x392);
        a108 = iVar6->vbc;
        func_02069634(a108.v, p->v2a0.v, aS3c.v);
        func_02069634(a0.v, p->v2a0.v, aS30.v);
        bVar4  = !func_02009e8c(aS3c.v, aS30.v);
        iVar11 = (0x800 > a108.v[1]) ? 1 : 0;
        if (iVar6->f90 != 3) {
            p->f464 = p->f464 + 1;
        }
    }
    iVar9 = func_020286ec(p, 0, 1);
    if (0 != iVar9) {
        return;
    }
    bVar5 = func_02035454(p, iVar6);
    if (bVar5) {
        return;
    }
    p->f488 = p->f488 + 1;
    if (*(u16 *) data_02153708 == 0x8003) {
        bVar5 = 0;
    } else if (p->ffa == 0x23) {
        bVar5 = 0;
    } else {
        if (iVar6 != 0) {
            if (iVar6->f90 == 0 || 2 == iVar6->f90) {
                bVar5 = 1;
            } else if (iVar6->f94 == 0x35 && func_0210bebc(iVar6) == 0) {
                bVar5 = 1;
            } else {
                bVar5 = 0;
            }
            if (!bVar5) {
                goto P26c;
            }
        }
        func_0203e2b8(p, 0x5d);
        func_02035e20(p);
        bVar5 = 1;
        goto LAB;
    P26c:
        bVar5 = func_02026c08(p, iVar6);
        if (bVar5) {
            func_0202f960(p);
            func_02035e20(p);
            bVar5 = 1;
        } else {
            bVar5 = 0;
        }
    }
LAB:
    if (bVar5) {
        return;
    }
    if (bVar4 || 0 != iVar11 || 8 < p->f464) {
        func_ov002_02195f40(p);
        return;
    }
    if (0 != p->fa0) {
        return;
    }
    if (p->fa1 != 0) {
        return;
    }
    if (iVar6->f96 == 0x11) {
        func_0203e2b8(p, 0x436);
        return;
    }
    func_0203e2b8(p, 0x3f0);
}
