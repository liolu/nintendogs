/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_0204e874 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0x1b];
    s8 unk_8b;
} Unk1;

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0x1b];
    s8 unk_8b;
    u8 unk_8c[0x42];
    s16 unk_ea;
} Obj;

extern s32 func_020276d8(u8 *p, u8 *q);
extern s32 func_020360a0(u8 *p);
extern u32 func_02044358(void);
extern u32 func_0202f960(u8 *p);
extern void func_0203e2b8(u8 *p, s32 code);
extern void func_02035e14(u8 *p, s16 v);
extern void func_02027044(u8 *p, s32 v);
extern void func_02035e20(u8 *p);
extern u8 func_020276d0(u8 *p);

/* State machine on the s16 word at p2+0xea; one case per target block, in address order. */
u32 func_0204e554(u8 *param_1, Obj *param_2) {
    s32 st;
    s32 r4;
    s32 idx;
    u32 nv;
    u32 b;

    st = param_2->unk_ea;
    if (st == 0x2fe) {
        goto A_one;
    }
    if (st == 0x2ff) {
        goto B_block;
    }
    if (st != 0x300) {
        goto DEF;
    }
    goto C_block;

A_one:
    r4 = func_020276d8(param_1, (u8 *) param_2);
    if (r4 == -1) {
        goto A_zero;
    }
    if (r4 == 0) {
        goto A_zero;
    }
    if (r4 != 1) {
        goto DEF;
    }
    nv             = *data_0214b484 * 0x10dcd + 1;
    *data_0214b484 = nv;
    idx            = (u16) (((u32) (u16) nv * 3) >> 16);
    if (idx == 0) {
        goto A1_0;
    }
    if (idx == 1) {
        goto A1_1;
    }
    if (idx != 2) {
        goto DEF;
    }
    goto A1_2;

A1_0:
    r4 = func_020360a0(param_1);
    if ((func_02044358() & 2) == 0) {
        return func_0202f960(param_1);
    }
    if (r4 == 0) {
        return 0;
    }
    func_0203e2b8(param_1, 0x282);
    return 1;

A1_1:
    r4 = func_020360a0(param_1);
    if ((func_02044358() & 32) == 0) {
        return func_0202f960(param_1);
    }
    if (r4 == 0) {
        return 0;
    }
    nv             = *data_0214b484 * 0x10dcd + 1;
    *data_0214b484 = nv;
    b              = (u16) ((nv << 16) >> 31);
    if (b == 0) {
        goto A1_1a;
    }
    if (b != 1) {
        goto A1_1r0;
    }
    goto A1_1b;
A1_1a:
    func_0203e2b8(param_1, 0x2cd);
    return 1;
A1_1b:
    func_0203e2b8(param_1, 0x2ce);
    return 1;
A1_1r0:
    return 0;

A1_2:
    if ((func_02044358() & 256) == 0) {
        return func_0202f960(param_1);
    }
    if ((u8) (s8) (((Unk1 *) param_1)->unk_8b - 4) <= 1) {
        goto R0_X_block;
    }
    if ((u8) (s8) (param_2->unk_8b - 4) > 1) {
        goto X_block;
    }
R0_X_block:
    return 0;

X_block: {
    s32 tv = param_2->unk_88;
    func_02035e14(param_1, (s16) tv);
}
    func_0203e2b8(param_1, 0x26f);
    {
        s32 tw = ((Unk1 *) param_1)->unk_88;
        func_02035e14((u8 *) param_2, (s16) tw);
    }
    func_02027044((u8 *) param_2, 24);
    return 1;

A_zero:
    nv             = *data_0214b484 * 0x10dcd + 1;
    *data_0214b484 = nv;
    idx            = (u16) (((u32) (u16) nv * 3) >> 16);
    if (idx == 0) {
        goto A0_0;
    }
    if (idx == 1) {
        goto A0_1;
    }
    if (idx != 2) {
        goto DEF;
    }
    goto A0_2;

A0_0:
    r4 = func_020360a0(param_1);
    if ((func_02044358() & 2) == 0) {
        return func_0202f960(param_1);
    }
    if (r4 == 0) {
        return 0;
    }
    func_0203e2b8(param_1, 0x282);
    return 1;

A0_1:
    r4 = func_020360a0(param_1);
    if ((func_02044358() & 32) == 0) {
        return func_0202f960(param_1);
    }
    if (r4 == 0) {
        return 0;
    }
    nv             = *data_0214b484 * 0x10dcd + 1;
    *data_0214b484 = nv;
    b              = (u16) ((nv << 16) >> 31);
    if (b == 0) {
        goto A0_1a;
    }
    if (b != 1) {
        goto A0_1r0;
    }
    goto A0_1b;
A0_1a:
    func_0203e2b8(param_1, 0x2cd);
    return 1;
A0_1b:
    func_0203e2b8(param_1, 0x2ce);
    return 1;
A0_1r0:
    return 0;

A0_2:
    if ((func_02044358() & 256) == 0) {
        return func_0202f960(param_1);
    }
    if ((u8) (s8) (((Unk1 *) param_1)->unk_8b - 4) <= 1) {
        goto R0_X2_block;
    }
    if ((u8) (s8) (param_2->unk_8b - 4) > 1) {
        goto X2_block;
    }
R0_X2_block:
    return 0;

X2_block: {
    s32 tv = param_2->unk_88;
    func_02035e14(param_1, (s16) tv);
}
    func_0203e2b8(param_1, 0x26f);
    {
        s32 tw = ((Unk1 *) param_1)->unk_88;
        func_02035e14((u8 *) param_2, (s16) tw);
    }
    func_02027044((u8 *) param_2, 24);
    return 1;

B_block:
    func_02035e20(param_1);
    if ((u8 *) param_2 == 0) {
        return 0;
    }
    param_1[138] = func_020276d0((u8 *) param_2);
    func_0203e2b8(param_1, 0x302);
    return 1;

C_block:
    r4 = func_020276d8(param_1, (u8 *) param_2);
    if (r4 == -1) {
        goto C_neg;
    }
    if (r4 == 0) {
        goto C_zero;
    }
    if (r4 != 1) {
        goto DEF;
    }
    nv             = *data_0214b484 * 0x10dcd + 1;
    *data_0214b484 = nv;
    b              = (u16) ((nv << 16) >> 31);
    if (b == 0) {
        goto C1_0;
    }
    if (b != 1) {
        goto DEF;
    }
    goto C1_1;

C1_0:
    r4 = func_020360a0(param_1);
    if ((func_02044358() & 32) == 0) {
        return func_0202f960(param_1);
    }
    if (r4 == 0) {
        return 0;
    }
    nv             = *data_0214b484 * 0x10dcd + 1;
    *data_0214b484 = nv;
    b              = (u16) ((nv << 16) >> 31);
    if (b == 0) {
        goto C1_0a;
    }
    if (b != 1) {
        goto C1_0r0;
    }
    goto C1_0b;
C1_0a:
    func_0203e2b8(param_1, 0x2cd);
    return 1;
C1_0b:
    func_0203e2b8(param_1, 0x2ce);
    return 1;
C1_0r0:
    return 0;

C1_1:
    if ((func_02044358() & 256) == 0) {
        return func_0202f960(param_1);
    }
    if ((u8) (s8) (((Unk1 *) param_1)->unk_8b - 4) <= 1) {
        goto R0_X3_block;
    }
    if ((u8) (s8) (param_2->unk_8b - 4) > 1) {
        goto X3_block;
    }
R0_X3_block:
    return 0;

X3_block: {
    s32 tv = param_2->unk_88;
    func_02035e14(param_1, (s16) tv);
}
    func_0203e2b8(param_1, 0x26f);
    {
        s32 tw = ((Unk1 *) param_1)->unk_88;
        func_02035e14((u8 *) param_2, (s16) tw);
    }
    func_02027044((u8 *) param_2, 24);
    return 1;

C_zero:
    func_02035e20(param_1);
    if ((u8 *) param_2 == 0) {
        return 0;
    }
    param_1[138] = func_020276d0((u8 *) param_2);
    func_0203e2b8(param_1, 0x302);
    return 1;

C_neg:
    nv             = *data_0214b484 * 0x10dcd + 1;
    *data_0214b484 = nv;
    b              = (u16) ((nv << 16) >> 31);
    if (b == 0) {
        goto C2_0;
    }
    if (b != 1) {
        goto DEF;
    }
    goto C2_1;

C2_0: {
    s32 tw = ((Unk1 *) param_1)->unk_88;
    func_02035e14((u8 *) param_2, (s16) tw);
}
    func_02027044((u8 *) param_2, 17);
    return 1;

C2_1:
    if ((func_02044358() & 256) == 0) {
        return func_0202f960(param_1);
    }
    if ((u8) (s8) (((Unk1 *) param_1)->unk_8b - 4) <= 1) {
        goto R0_Y_block;
    }
    if ((u8) (s8) (param_2->unk_8b - 4) > 1) {
        goto Y_block;
    }
R0_Y_block:
    return 0;

Y_block: {
    s32 tv = param_2->unk_88;
    func_02035e14(param_1, (s16) tv);
}
    func_0203e2b8(param_1, 0x273);
    {
        s32 tw = ((Unk1 *) param_1)->unk_88;
        func_02035e14((u8 *) param_2, (s16) tw);
    }
    func_02027044((u8 *) param_2, 22);
    return 1;

DEF:
    return 0;
}
