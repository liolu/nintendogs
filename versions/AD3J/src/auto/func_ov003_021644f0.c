/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov004_02169ae8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0x90];
    s16 unk_90;
    u8 pad_92[0x2];
    s16 unk_94;
    s16 unk_96;
} Unk3;

typedef struct {
    u8 pad_0[0x20];
    s16 unk_20;
} Unk2;

typedef struct {
    u8 pad_0[0x7a];
    s16 unk_7a;
} Unk1;

typedef struct {
    u8 pad_0[0xa7];
    s8 unk_a7;
    u8 pad_a8[0x1c];
    u8 unk_c4;
    u8 pad_c5[0x2b];
    s16 unk_f0;
    u8 pad_f2[0x18];
    u16 unk_0a;
    u8 pad_10c[0x14];
    u16 unk_120;
    u8 pad_122[0x17e];
    s32 unk_2a0;
    u8 pad_2a4[0x170];
    s32 unk_414;
    u8 pad_418[0x8];
    s32 unk_420;
    u8 pad_424[0x84];
    s32 unk_4a8;
    s32 unk_4ac;
} Obj;

extern u8 *data_021554c8;
extern u8 *data_0214b68c;
extern u32 *data_0214a674;
extern u16 data_ov003_0216ab8c[];

s32 func_0211cc4c(void);
void func_0211b608(s32 a);
void func_ov003_02164a04(u8 *p);
s32 func_0202c704(u8 *p);
s16 func_0204505c(u8 *p);
s32 func_0203719c(u8 *p, s32 a, s32 b, s32 c, u8 d, s32 e);
void func_02032b7c(u8 *p);
s32 func_02071654(u8 *p);
void func_02047c30(u8 *p, s32 a);
s32 func_0203eb18(u8 *p);
s32 func_ov003_02169398(void);
void func_ov003_02168eb0(s32 a);
void func_0206b3b4(void);
void func_ov003_02166c74(u8 *p);

struct Blk {
    s32 a;
    s32 b;
    s32 c;
};

s32 func_ov003_021644f0(Obj *param_1, s32 param_2, s32 param_3) {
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

    param_1->unk_4a8 = 0;
    param_1->unk_2a0 = param_1->unk_2a0 - param_1->unk_4a8;
    param_1->unk_414 = param_1->unk_414 - param_1->unk_4a8;
    param_1->unk_420 = param_1->unk_420 - param_1->unk_4a8;
    param_1->unk_4ac = param_1->unk_4ac + 1;
    if (func_0211cc4c() != 0) {
        func_0211b608(param_1->unk_4a8);
    }
    func_ov003_02164a04((u8 *) param_1);
    if (param_1->unk_120 != 0) {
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
            if (func_0202c704((u8 *) param_1) != 0) {
                s16 sv = func_0204505c((u8 *) param_1);
                iVar5  = func_0203719c((u8 *) param_1, 0, (s16) param_2, sv, param_1->unk_c4, 1);
            } else {
                func_02032b7c((u8 *) param_1);
                iVar5 = 0;
            }
            break;
    }
L_f4:
    if (iVar5 != 0) {
        return 1;
    }
    idx = ((Unk1 *) data_021554c8)->unk_7a;
    if (idx < 0 || ((Unk2 *) data_0214b68c)->unk_20 <= idx) {
        ent = (Unk3 *) 0;
    } else {
        ent = (Unk3 *) (*(u8 **) (data_0214b68c + 4 + idx * 4));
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
    if (func_02071654((u8 *) ent) == 0) {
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
    func_02047c30((u8 *) param_1, 0x4bc);
    bVar3 = 1;
    goto L_1d8;
L_1d4:
    bVar3 = 0;
L_1d8:
    if (bVar3 != 0) {
        return 1;
    }
    if (param_3 != 0 && func_0203eb18((u8 *) param_1) != 0) {
        A[0] = data_ov003_0216ab8c[0];
        A[1] = data_ov003_0216ab8c[1];
        A[2] = data_ov003_0216ab8c[2];
        A[3] = data_ov003_0216ab8c[3];
        A[4] = data_ov003_0216ab8c[4];
        if (func_ov003_02169398() != 0) {
            func_ov003_02168eb0(1);
        }
        func_0206b3b4();
        P     = data_0214a674;
        uVar1 = A[param_1->unk_a7];
        uVar7 = *P * 0x10dcd;
        uVar7 = uVar7 + 1;
        *P    = uVar7;
        if ((u16) (((u32) uVar1 * (u16) uVar7) >> 16) == 0) {
            uVar7          = *data_0214a674;
            uVar7          = uVar7 * 0x10dcd + 1;
            *data_0214a674 = uVar7;
            switch ((u16) (((u32) (u16) uVar7 * 5) >> 16)) {
                case 0:
                    func_02047c30((u8 *) param_1, 0x4ab);
                    break;
                case 1:
                    func_02047c30((u8 *) param_1, 0x4ac);
                    break;
                case 2:
                    func_02047c30((u8 *) param_1, 0x4ad);
                    break;
                case 3:
                    func_02047c30((u8 *) param_1, 0x4ae);
                    break;
                case 4:
                    func_02047c30((u8 *) param_1, 0x4af);
                    break;
            }
        } else {
            func_ov003_02166c74((u8 *) param_1);
        }
        return 1;
    }
    if (param_1->unk_0a > 60) {
        uVar7          = *data_0214a674 * 0x10dcd + 1;
        *data_0214a674 = uVar7;
        if ((u16) (((u32) (u16) uVar7 * 100) >> 16) == 0) {
            B[0] = data_ov003_0216ab8c[0];
            B[1] = data_ov003_0216ab8c[1];
            B[2] = data_ov003_0216ab8c[2];
            B[3] = data_ov003_0216ab8c[3];
            B[4] = data_ov003_0216ab8c[4];
            if (func_ov003_02169398() != 0) {
                func_ov003_02168eb0(1);
            }
            func_0206b3b4();
            P     = data_0214a674;
            uVar1 = B[param_1->unk_a7];
            uVar7 = *P * 0x10dcd;
            uVar7 = uVar7 + 1;
            *P    = uVar7;
            if ((u16) (((u32) uVar1 * (u16) uVar7) >> 16) == 0) {
                uVar7          = *data_0214a674 * 0x10dcd + 1;
                *data_0214a674 = uVar7;
                switch ((u16) (((u32) (u16) uVar7 * 5) >> 16)) {
                    case 0:
                        func_02047c30((u8 *) param_1, 0x4ab);
                        break;
                    case 1:
                        func_02047c30((u8 *) param_1, 0x4ac);
                        break;
                    case 2:
                        func_02047c30((u8 *) param_1, 0x4ad);
                        break;
                    case 3:
                        func_02047c30((u8 *) param_1, 0x4ae);
                        break;
                    case 4:
                        func_02047c30((u8 *) param_1, 0x4af);
                        break;
                }
            } else {
                func_ov003_02166c74((u8 *) param_1);
            }
            return 1;
        }
    }
    return 0;
}
