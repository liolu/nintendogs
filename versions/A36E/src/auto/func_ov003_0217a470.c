/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_0217e4c8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_ov003_021966c0[];

typedef struct {
    u8 unk_00[0x6c];
    s32 unk_6c;
} Unk2;

typedef struct {
    u8 unk_00[0x54];
    s32 unk_54;
    u8 unk_58[0x8];
    s32 unk_60;
    u8 unk_64[0x8];
    s32 unk_6c;
} Unk1;

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0x2];
    s8 unk_8b;
    u8 unk_8c[0x7];
    u8 unk_93;
    u8 unk_94[0x5c];
    s16 unk_f0;
    u8 unk_f2[0xa];
    u16 unk_fc;
    u8 unk_fe[0x366];
    s32 unk_464;
    u8 unk_468[0x20];
    s32 unk_488;
} Obj;

extern u8 data_0214b900[];
extern u8 data_021538d8[];
extern u8 data_0214ecd8[];

extern s32 func_02022ddc(u8 *p, s32 a, s32 b);
extern s32 func_0202df04(u8 *p);
extern s32 func_021033a0(void);
extern void func_02103294(u8 *p);
extern s32 func_020a82fc(u8 *a, u8 *b);
extern void func_0203900c(u8 *p);
extern s32 func_02037050(u8 *p, s32 a);
extern void func_020285d8(u8 *p, u8 *a, u8 *b);
extern s32 func_021033bc(void);
extern s32 func_02044858(void);
extern s32 func_02028114(u8 *p);
extern void func_01ff832c(s32 a, void *b, void *c, void *d);
extern void func_02033d98(u8 *p);
extern s32 func_02026e58(u8 *p);
extern s32 func_020326ac(u8 *p, s32 a);
extern s32 func_01ffdb08(s32 a);
extern s32 func_0203606c(s32 a);
extern void func_0202706c(s32 a, s32 b);
extern void func_02027484(s32 a, u8 *b);
extern void func_021030ac(s32 a, s32 b);
extern u8 *func_02103634(void);
extern void func_020393f8(u8 *p);
extern void func_0202d308(u8 *p);
extern void func_02037c34(u8 *p);
extern s32 func_02022e04(u8 *p, s32 a);
extern s32 func_0202cd40(u8 *p, s32 a, s32 b, s32 c);
extern u8 func_0202922c(u8 *p);
extern s32 func_02026de0(u8 *p);
extern s32 func_020381c4(u8 *p);
extern void func_0203e4e8(u8 *p, s32 v);
extern void func_02033cf4(u8 *p);
extern void func_ov003_0217ac44(u8 *p);
extern void func_ov003_021879ac(u8 *p);
extern void func_ov003_02188aec(u8 *p);

u32 func_ov003_0217a470(Obj *param_1) {
    s32 fl;
    s32 local_44;
    s32 iVar8;
    s32 iVar13;
    s32 bVar7;
    s32 bVar3;
    s32 iVar9;
    s32 iVar10;
    s32 iVar11;
    s32 bVar4;
    s32 bVar5;
    u32 uVar12;
    s32 local_34[3];

    iVar13 = 0;
    iVar8  = func_02022ddc((u8 *) param_1, 1, 1);
    iVar9  = func_02022ddc((u8 *) param_1, 1, 3);
    bVar7  = 0;
    bVar4  = func_0202df04((u8 *) param_1);
    fl     = ((s32) (*(vu16 *) 0x04000304 & 0x8000) >> 15) == 0;
    bVar3  = 0;
    iVar10 = func_021033a0();
    if (iVar10 != 0) {
        bVar5 = 1;
        if (((s32) (*(vu16 *) 0x04000304 & 0x8000) >> 15 != 0) && (iVar8 == 0)) {
            bVar5 = 0;
        }
        if (bVar5) {
            bVar3 = 1;
        }
    }
    if ((u8) (s8) (param_1->unk_8b - 4) <= 1) {
        iVar10 = 0x2000;
    } else {
        iVar10 = 0x8000;
    }
    if (param_1->unk_fc < 0x1e) {
        func_02103294((u8 *) param_1 + 0x26c);
        iVar11 = func_020a82fc(*(u8 **) data_0214b900, (u8 *) param_1 + 0x3b4);
        if (iVar11 != 0) {
            param_1->unk_93 = *(s8 *) (data_ov003_021966c0 + param_1->unk_8b);
        } else {
            param_1->unk_93 = 0;
        }
        func_0203900c((u8 *) param_1);
        local_44 = func_02037050((u8 *) param_1, 0x301);
    } else {
        func_020285d8((u8 *) param_1, (u8 *) param_1 + 0x26c, (u8 *) param_1 + 0x3b4);
        if (*(u16 *) (*(u8 **) data_021538d8 + 0xb8) == 0) {
            param_1->unk_93 = *(s8 *) (data_ov003_021966c0 + param_1->unk_8b);
        } else {
            param_1->unk_93 = 0;
        }
        if (bVar4) {
            local_34[0] = ((Unk1 *) data_0214ecd8)->unk_54;
            local_34[1] = ((Unk1 *) data_0214ecd8)->unk_60;
            local_34[2] = ((Unk1 *) data_0214ecd8)->unk_6c;
            func_01ff832c(-0x5000, local_34, (u8 *) param_1 + 0x26c, (u8 *) param_1 + 0x26c);
        }
        func_0203900c((u8 *) param_1);
        local_44 = func_02037050((u8 *) param_1, 0x313);
        if (local_44 < 0x19000) {
            func_02033d98((u8 *) param_1);
            bVar7 = 1;
        }
    }
    if (((s32) (*(vu16 *) 0x04000304 & 0x8000) >> 15 == 0) && (iVar11 = func_021033bc(), param_1->unk_88 == iVar11) &&
        (iVar11 = func_02044858(), param_1->unk_88 == iVar11) && (local_44 < 0x10000)) {
        iVar13 = func_02026e58((u8 *) param_1);
    }
    uVar12 = 0;
    do {
        bVar5 = func_020326ac((u8 *) param_1, uVar12);
        if (bVar5) {
            iVar11 = func_01ffdb08(uVar12);
            if (iVar11 != 0 && !func_0203606c(iVar11)) {
                func_0202706c(iVar11, 5);
                func_02027484(iVar11, (u8 *) param_1 + 0x2a0);
            }
        }
        uVar12 = (s16) (uVar12 + 1);
    } while ((s32) uVar12 < 3);
    if (iVar9 == 0 && func_021033bc() == -1 && func_02044858() == -1 && param_1->unk_464 == 0) {
        param_1->unk_464 = 1;
        {
            Unk2 *q   = (Unk2 *) ((u32) func_02103634() + 136);
            q->unk_6c = 1;
        }
        func_021030ac(0, -1);
    }
    if (!bVar4) {
        func_02037c34((u8 *) param_1);
    }
    if (param_1->unk_f0 == 1) {
        func_0202d308((u8 *) param_1);
    }
    if (iVar8 != 0 || iVar9 != 0) {
        func_ov003_0217ac44((u8 *) param_1);
    } else {
        func_020393f8((u8 *) param_1);
    }
    bVar5 = func_02022e04((u8 *) param_1, 1);
    if (!bVar5 && (iVar8 = func_0202cd40((u8 *) param_1, 0, 0, 1), iVar8 != 0)) {
        do {
            if (param_1->unk_f0 == 1) {
                return func_0202922c((u8 *) param_1);
            }
            {
                s32 tr = func_02022e04((u8 *) param_1, 1);
                if (tr == 0) {
                    return tr;
                }
            }
            return func_0202922c((u8 *) param_1);
        } while (0);
    }
    if (func_02026de0((u8 *) param_1)) {
        iVar8 = func_020381c4((u8 *) param_1);
        switch (iVar8) {
            case 0:
                func_0203e4e8((u8 *) param_1, 0x30f);
                break;
            case 1:
                func_0203e4e8((u8 *) param_1, 0x311);
                break;
            case 2:
                func_0203e4e8((u8 *) param_1, 0x312);
                break;
            case 3:
                func_0203e4e8((u8 *) param_1, 0x313);
        }
        if (param_1->unk_f0 == 1) {
            func_0202922c((u8 *) param_1);
        } else if (func_02022e04((u8 *) param_1, 1)) {
            func_0202922c((u8 *) param_1);
        }
        do {
            if (param_1->unk_f0 == 1) {
                return func_0202922c((u8 *) param_1);
            }
            {
                s32 tr = func_02022e04((u8 *) param_1, 1);
                if (tr == 0) {
                    return tr;
                }
            }
            return func_0202922c((u8 *) param_1);
        } while (0);
    }
    if (iVar13 == 0) {
        goto after_chain;
    }
    if (iVar13 == 1) {
        goto case_1;
    }
    if (iVar13 == 2) {
        goto case_2;
    }
    if (iVar13 != 3) {
        goto tail_r;
    }
    goto case_3;
case_1:
    func_0203e4e8((u8 *) param_1, 0xf5);
    goto tail_r;
case_2:
    func_0203e4e8((u8 *) param_1, 0xfe);
    goto tail_r;
case_3:
    func_0203e4e8((u8 *) param_1, 0x107);
tail_r:
    do {
        if (param_1->unk_f0 == 1) {
            return func_0202922c((u8 *) param_1);
        }
        {
            s32 tr = func_02022e04((u8 *) param_1, 1);
            if (tr == 0) {
                return tr;
            }
        }
        return func_0202922c((u8 *) param_1);
    } while (0);
after_chain:
    iVar8 = func_021033bc();
    if (iVar8 != -1 && (iVar8 = func_02044858(), iVar8 != -1) && (iVar8 = func_02044858(), param_1->unk_88 != iVar8)) {
        func_0203e4e8((u8 *) param_1, 0x35a);
        func_02033cf4((u8 *) param_1);
        do {
            if (param_1->unk_f0 == 1) {
                return func_0202922c((u8 *) param_1);
            }
            {
                s32 tr = func_02022e04((u8 *) param_1, 1);
                if (tr == 0) {
                    return tr;
                }
            }
            return func_0202922c((u8 *) param_1);
        } while (0);
    }
    if (bVar7 && ((bVar3 || fl || bVar4) &&
                  (iVar8 = func_02028114((u8 *) param_1), local_44 < (s32) ((((s64) iVar10 * iVar8) + 0x800) >> 12)))) {
        if (iVar9 != 0) {
            func_ov003_021879ac((u8 *) param_1);
        } else {
            param_1->unk_488 = 0;
            func_ov003_02188aec((u8 *) param_1);
        }
        do {
            if (param_1->unk_f0 == 1) {
                return func_0202922c((u8 *) param_1);
            }
            {
                s32 tr = func_02022e04((u8 *) param_1, 1);
                if (tr == 0) {
                    return tr;
                }
            }
            return func_0202922c((u8 *) param_1);
        } while (0);
    }
    if (param_1->unk_fc <= 600) {
        return param_1->unk_fc;
    }
    iVar8 = func_020381c4((u8 *) param_1);
    switch (iVar8) {
        case 0:
            func_0203e4e8((u8 *) param_1, 0x30f);
            break;
        case 1:
            func_0203e4e8((u8 *) param_1, 0x311);
            break;
        case 2:
            func_0203e4e8((u8 *) param_1, 0x312);
            break;
        case 3:
            func_0203e4e8((u8 *) param_1, 0x313);
    }
    if (param_1->unk_f0 == 1) {
        func_0202922c((u8 *) param_1);
    } else if (func_02022e04((u8 *) param_1, 1)) {
        func_0202922c((u8 *) param_1);
    }
    do {
        if (param_1->unk_f0 == 1) {
            return func_0202922c((u8 *) param_1);
        }
        {
            s32 tr = func_02022e04((u8 *) param_1, 1);
            if (tr == 0) {
                return tr;
            }
        }
        return func_0202922c((u8 *) param_1);
    } while (0);
}
