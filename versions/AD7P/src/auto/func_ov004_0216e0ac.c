/* compiler: 1.2/base */
/* func_ov004_0216e18c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s16 unk_04;
    s16 unk_06;
    s16 unk_08;
} Unk3;

typedef struct {
    u8 unk_00[0x2];
    s16 unk_02;
    s16 unk_04;
} Unk2;

typedef struct {
    u8 unk_00;
    u8 unk_01;
    u16 unk_02;
} Unk1;

typedef struct {
    u8 unk_00[0x20];
    u16 unk_20;
    u8 unk_22[0x2];
    u32 unk_24;
    u32 unk_28;
    u32 unk_2c;
    u32 unk_30;
    u32 unk_34;
    u32 unk_38;
    u32 unk_3c;
    u32 unk_40;
    u32 unk_44;
    u32 unk_48;
    u32 unk_4c;
    u32 unk_50;
    u32 unk_54;
    u32 unk_58;
    u32 unk_5c;
    u8 unk_60[0x28];
    s16 unk_88;
} Obj;
extern s32 func_ov004_0216e428(s32 a);
extern s32 func_020ec728(s32 a);
extern u16 func_02028188(s32 a);
extern s32 func_020281a0(s32 a);
extern void func_0202769c(s32 a, u32 *b);
extern void func_020276c4(s32 a, u32 *b);
extern void func_020271e8(s32 a, u8 *b, s32 c);
extern void func_01ffe168(u8 *p);

static inline u32 FXm(s32 k, s32 v) {
    s64 lv = (s64) k * (s64) v + 0x800;
    return (u32) (lv >> 12);
}

void func_ov004_0216e0ac(u8 *param_1) {
    s32 e;
    u32 A[12];
    u32 kind;
    u8 *T;
    u16 uVar3;
    s32 iVar5;
    u32 uVar9;
    s32 m1;
    s32 m2;
    s32 m3;
    u8 *q;
    u8 *r;
    s32 t;

    e = func_ov004_0216e428(((Obj *) param_1)->unk_88);
    if (e == 0) {
        goto fail;
    }
    if (func_020ec728(e) != -1) {
        goto fail;
    }
    T     = data_02133e0c;
    kind  = ((Unk1 *) T)->unk_02;
    uVar3 = func_02028188(e);
    iVar5 = func_020281a0(e);
    if (kind == 11) {
        func_0202769c(e, A);
    }
    if (kind == 12) {
        func_020276c4(e, A);
    }
    func_020271e8(e, param_1 + 0x3c, kind);
    {
        u32 c0;
        u32 c1;
        u32 c2;
        c2    = ((Obj *) param_1)->unk_44;
        c1    = ((Obj *) param_1)->unk_40;
        c0    = ((Obj *) param_1)->unk_3c;
        A[3]  = c0;
        A[4]  = c1;
        A[5]  = c2;
        c2    = ((Obj *) param_1)->unk_50;
        c1    = ((Obj *) param_1)->unk_4c;
        c0    = ((Obj *) param_1)->unk_48;
        A[6]  = c0;
        A[7]  = c1;
        A[8]  = c2;
        c2    = ((Obj *) param_1)->unk_5c;
        c1    = ((Obj *) param_1)->unk_58;
        c0    = ((Obj *) param_1)->unk_54;
        A[9]  = c0;
        A[10] = c1;
        A[11] = c2;
    }
    uVar9 = ((Unk1 *) T)->unk_01;
    if (uVar9 == 0) {
        ((Obj *) param_1)->unk_24 = iVar5;
        ((Obj *) param_1)->unk_28 = iVar5;
        ((Obj *) param_1)->unk_2c = iVar5;
    } else {
        q                         = data_02133b58 + uVar9 * 138 + uVar3 * 6;
        ((Obj *) param_1)->unk_24 = FXm(*(s16 *) q, iVar5);
        ((Obj *) param_1)->unk_28 = FXm(((Unk2 *) q)->unk_02, iVar5);
        ((Obj *) param_1)->unk_2c = FXm(((Unk2 *) q)->unk_04, iVar5);
    }
    r                         = T + uVar3 * 6;
    m1                        = ((Unk3 *) r)->unk_04;
    A[3]                      = FXm(A[3], m1);
    A[4]                      = FXm(A[4], m1);
    A[5]                      = FXm(A[5], m1);
    m2                        = ((Unk3 *) r)->unk_06;
    A[6]                      = FXm(A[6], m2);
    A[7]                      = FXm(A[7], m2);
    A[8]                      = FXm(A[8], m2);
    m3                        = ((Unk3 *) r)->unk_08;
    A[9]                      = FXm(A[9], m3);
    A[10]                     = FXm(A[10], m3);
    A[11]                     = FXm(A[11], m3);
    t                         = (s32) (A[3] + A[6] + A[9]);
    ((Obj *) param_1)->unk_30 = A[0] + FXm(iVar5, t);
    t                         = (s32) (A[4] + A[7] + A[10]);
    ((Obj *) param_1)->unk_34 = A[1] + FXm(iVar5, t);
    t                         = (s32) (A[5] + A[8] + A[11]);
    ((Obj *) param_1)->unk_38 = A[2] + FXm(iVar5, t);
    goto done;
fail:
    ((Obj *) param_1)->unk_20 = (u16) (((Obj *) param_1)->unk_20 | 1);
done:
    func_01ffe168(param_1);
}
