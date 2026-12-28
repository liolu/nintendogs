/* compiler: 1.2/base */
/* func_ov004_0216b8a8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    u8 unk_92[0x2];
    s16 unk_94;
    s16 unk_96;
} Unk3;

typedef struct {
    u8 unk_00[0x20];
    s16 unk_20;
} Unk2;

typedef struct {
    u8 unk_00[0x7a];
    s16 unk_7a;
} Unk1;

typedef struct {
    u8 unk_00[0x8e];
    s8 unk_8e;
    u8 unk_8f[0x16];
    u8 unk_a5;
    u8 unk_a6[0x4a];
    s16 unk_f0;
    u8 unk_f2[0xa];
    u16 unk_fc;
    u8 unk_fe[0x14];
    u16 unk_112;
    u8 unk_114[0x18c];
    s32 unk_2a0;
    u8 unk_2a4[0x14c];
    s32 unk_3f0;
    u8 unk_3f4[0x8];
    s32 unk_3fc;
    u8 unk_400[0x84];
    s32 unk_484;
    s32 unk_488;
} Obj;

extern u8 *data_0215b894;
extern u8 *data_021577c0;
extern u32 *data_0214fb88;
extern u16 data_ov004_021700bc[];

s32 func_0210ab94(void);
void func_02109550(s32 a);
void func_ov004_02169e54(u8 *p);
s32 func_02022e40(u8 *p);
s16 func_0203bcb0(u8 *p);
s32 func_0202dcc0(u8 *p, s32 a, s32 b, s32 c, u8 d, s32 e);
void func_02029574(u8 *p);
s32 func_02096e98(u8 *p);
void func_0203e978(u8 *p, s32 a);
s32 func_020356ec(u8 *p);
s32 func_ov004_0216e89c(void);
void func_ov004_0216e3b4(s32 a);
void func_02090bbc(void);
void func_ov004_0216c09c(u8 *p);

struct Blk {
    s32 a;
    s32 b;
    s32 c;
};

s32 func_ov004_02169948(Obj *param_1, s32 param_2, s32 param_3) {
    struct Blk blk;
    u16 A[5];
    u16 B[5];
    Unk3 *ent;
    s32 iVar5;
    s32 idx;
    s32 bVar3;
    u32 uVar7;
    u16 uVar1;
    u32 *P;
    s16 f0v;
    s32 skipv;

    param_1->unk_484 = 0;
    param_1->unk_2a0 = param_1->unk_2a0 - param_1->unk_484;
    param_1->unk_3f0 = param_1->unk_3f0 - param_1->unk_484;
    param_1->unk_3fc = param_1->unk_3fc - param_1->unk_484;
    param_1->unk_488 = param_1->unk_488 + 1;
    if (func_0210ab94() != 0) {
        func_02109550(param_1->unk_484);
    }
    func_ov004_02169e54((u8 *) param_1);
    if (param_1->unk_112 != 0) {
        iVar5 = 0;
        goto L_f4;
    }
    f0v = param_1->unk_f0;
    if (f0v == 0) {
        goto L_call;
    }
    switch (f0v) {
        case 0x6f:
            iVar5 = 0;
            break;
        default:
        L_call:
            if (func_02022e40((u8 *) param_1) != 0) {
                s16 sv = func_0203bcb0((u8 *) param_1);
                iVar5  = func_0202dcc0((u8 *) param_1, 0, (s16) param_2, sv, param_1->unk_a5, 1);
            } else {
                func_02029574((u8 *) param_1);
                iVar5 = 0;
            }
            break;
    }
L_f4:
    if (iVar5 != 0) {
        return 1;
    }
    idx = ((Unk1 *) data_0215b894)->unk_7a;
    if (idx < 0 || ((Unk2 *) data_021577c0)->unk_20 <= idx) {
        ent = (Unk3 *) 0;
    } else {
        ent = (Unk3 *) (*(u8 **) (data_021577c0 + 4 + idx * 4));
    }
    if ((u8 *) ent == 0) {
        goto L_1d4;
    }
    if (ent->unk_90 == 0) {
        goto L_s1;
    }
    if (ent->unk_90 != 2) {
        goto L_c2;
    }
L_s1:
    skipv = 1;
    goto L_t;
L_c2:
    if (ent->unk_94 != 0x35) {
        goto L_s0;
    }
    if (func_02096e98((u8 *) ent) == 0) {
        skipv = 1;
        goto L_t;
    }
L_s0:
    skipv = 0;
L_t:
    if (skipv != 0) {
        goto L_1d4;
    }
    if (ent->unk_96 != 0x14) {
        goto L_1d4;
    }
    blk = *(struct Blk *) ((u8 *) ent + 0xbc);
    if (blk.a <= 0 || blk.a >= 0x1000) {
        goto L_1d4;
    }
    func_0203e978((u8 *) param_1, 0x4bd);
    bVar3 = 1;
    goto L_1d8;
L_1d4:
    bVar3 = 0;
L_1d8:
    if (bVar3 != 0) {
        return 1;
    }
    if (param_3 != 0 && func_020356ec((u8 *) param_1) != 0) {
        A[0] = data_ov004_021700bc[0];
        A[1] = data_ov004_021700bc[1];
        A[2] = data_ov004_021700bc[2];
        A[3] = data_ov004_021700bc[3];
        A[4] = data_ov004_021700bc[4];
        if (func_ov004_0216e89c() != 0) {
            func_ov004_0216e3b4(1);
        }
        func_02090bbc();
        P     = data_0214fb88;
        uVar1 = A[param_1->unk_8e];
        uVar7 = *P * 0x10dcd;
        uVar7 = uVar7 + 1;
        *P    = uVar7;
        if ((u16) (((u32) uVar1 * (u16) uVar7) >> 16) == 0) {
            uVar7          = *data_0214fb88;
            uVar7          = uVar7 * 0x10dcd + 1;
            *data_0214fb88 = uVar7;
            switch ((u16) (((u32) (u16) uVar7 * 5) >> 16)) {
                case 0:
                    func_0203e978((u8 *) param_1, 0x4ac);
                    break;
                case 1:
                    func_0203e978((u8 *) param_1, 0x4ad);
                    break;
                case 2:
                    func_0203e978((u8 *) param_1, 0x4ae);
                    break;
                case 3:
                    func_0203e978((u8 *) param_1, 0x4af);
                    break;
                case 4:
                    func_0203e978((u8 *) param_1, 0x4b0);
                    break;
            }
        } else {
            func_ov004_0216c09c((u8 *) param_1);
        }
        return 1;
    }
    if (param_1->unk_fc > 60) {
        uVar7          = *data_0214fb88 * 0x10dcd + 1;
        *data_0214fb88 = uVar7;
        if ((u16) (((u32) (u16) uVar7 * 100) >> 16) == 0) {
            B[0] = data_ov004_021700bc[0];
            B[1] = data_ov004_021700bc[1];
            B[2] = data_ov004_021700bc[2];
            B[3] = data_ov004_021700bc[3];
            B[4] = data_ov004_021700bc[4];
            if (func_ov004_0216e89c() != 0) {
                func_ov004_0216e3b4(1);
            }
            func_02090bbc();
            P     = data_0214fb88;
            uVar1 = B[param_1->unk_8e];
            uVar7 = *P * 0x10dcd;
            uVar7 = uVar7 + 1;
            *P    = uVar7;
            if ((u16) (((u32) uVar1 * (u16) uVar7) >> 16) == 0) {
                uVar7          = *data_0214fb88 * 0x10dcd + 1;
                *data_0214fb88 = uVar7;
                switch ((u16) (((u32) (u16) uVar7 * 5) >> 16)) {
                    case 0:
                        func_0203e978((u8 *) param_1, 0x4ac);
                        break;
                    case 1:
                        func_0203e978((u8 *) param_1, 0x4ad);
                        break;
                    case 2:
                        func_0203e978((u8 *) param_1, 0x4ae);
                        break;
                    case 3:
                        func_0203e978((u8 *) param_1, 0x4af);
                        break;
                    case 4:
                        func_0203e978((u8 *) param_1, 0x4b0);
                        break;
                }
            } else {
                func_ov004_0216c09c((u8 *) param_1);
            }
            return 1;
        }
    }
    return 0;
}
