/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_0218332c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_ov003_0219d640[];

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

extern u8 data_02151e80[];
extern u8 data_0215ca54[];
extern u8 data_02155668[];

extern s32 func_0201debc(u8 *p, s32 a, s32 b);
extern s32 func_020293d4(u8 *p);
extern s32 func_020bd1f8(void);
extern void func_020bd0ec(u8 *p);
extern s32 func_020ac228(u8 *a, u8 *b);
extern void func_020344fc(u8 *p);
extern s32 func_02032520(u8 *p, s32 a);
extern void func_02023964(u8 *p, u8 *a, u8 *b);
extern s32 func_020bd214(void);
extern s32 func_0203fd5c(void);
extern s32 func_020231f4(u8 *p);
extern void func_01ffdde8(s32 a, void *b, void *c, void *d);
extern void func_0202f268(u8 *p);
extern s32 func_02021f38(u8 *p);
extern s32 func_0202db7c(u8 *p, s32 a);
extern s32 func_01ffd77c(s32 a);
extern s32 func_0203153c(s32 a);
extern void func_0202214c(s32 a, s32 b);
extern void func_02022564(s32 a, u8 *b);
extern void func_020bcedc(s32 a, s32 b);
extern u8 *func_020bd48c(void);
extern void func_020348e8(u8 *p);
extern void func_020287bc(u8 *p);
extern void func_02033124(u8 *p);
extern s32 func_0201dee4(u8 *p, s32 a);
extern s32 func_020281d8(u8 *p, s32 a, s32 b, s32 c);
extern u8 func_020245d4(u8 *p);
extern s32 func_02021ec0(u8 *p);
extern s32 func_020336b4(u8 *p);
extern void func_020399d8(u8 *p, s32 v);
extern void func_0202f1c4(u8 *p);
extern void func_ov003_02181ba0(u8 *p);
extern void func_ov003_0218e940(u8 *p);
extern void func_ov003_0218fa80(u8 *p);

u32 func_ov003_021813cc(Obj *param_1) {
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
    iVar8  = func_0201debc((u8 *) param_1, 1, 1);
    iVar9  = func_0201debc((u8 *) param_1, 1, 3);
    bVar7  = 0;
    bVar4  = func_020293d4((u8 *) param_1);
    fl     = ((s32) (*(vu16 *) 0x04000304 & 0x8000) >> 15) == 0;
    bVar3  = 0;
    iVar10 = func_020bd1f8();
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
        func_020bd0ec((u8 *) param_1 + 0x26c);
        iVar11 = func_020ac228(*(u8 **) data_02151e80, (u8 *) param_1 + 0x3b4);
        if (iVar11 != 0) {
            param_1->unk_93 = *(s8 *) (data_ov003_0219d640 + param_1->unk_8b);
        } else {
            param_1->unk_93 = 0;
        }
        func_020344fc((u8 *) param_1);
        local_44 = func_02032520((u8 *) param_1, 0x301);
    } else {
        func_02023964((u8 *) param_1, (u8 *) param_1 + 0x26c, (u8 *) param_1 + 0x3b4);
        if (*(u16 *) (*(u8 **) data_0215ca54 + 0xb8) == 0) {
            param_1->unk_93 = *(s8 *) (data_ov003_0219d640 + param_1->unk_8b);
        } else {
            param_1->unk_93 = 0;
        }
        if (bVar4) {
            local_34[0] = ((Unk1 *) data_02155668)->unk_54;
            local_34[1] = ((Unk1 *) data_02155668)->unk_60;
            local_34[2] = ((Unk1 *) data_02155668)->unk_6c;
            func_01ffdde8(-0x5000, local_34, (u8 *) param_1 + 0x26c, (u8 *) param_1 + 0x26c);
        }
        func_020344fc((u8 *) param_1);
        local_44 = func_02032520((u8 *) param_1, 0x313);
        if (local_44 < 0x19000) {
            func_0202f268((u8 *) param_1);
            bVar7 = 1;
        }
    }
    if (((s32) (*(vu16 *) 0x04000304 & 0x8000) >> 15 == 0) && (iVar11 = func_020bd214(), param_1->unk_88 == iVar11) &&
        (iVar11 = func_0203fd5c(), param_1->unk_88 == iVar11) && (local_44 < 0x10000)) {
        iVar13 = func_02021f38((u8 *) param_1);
    }
    uVar12 = 0;
    do {
        bVar5 = func_0202db7c((u8 *) param_1, uVar12);
        if (bVar5) {
            iVar11 = func_01ffd77c(uVar12);
            if (iVar11 != 0 && !func_0203153c(iVar11)) {
                func_0202214c(iVar11, 5);
                func_02022564(iVar11, (u8 *) param_1 + 0x2a0);
            }
        }
        uVar12 = (s16) (uVar12 + 1);
    } while ((s32) uVar12 < 3);
    if (iVar9 == 0 && func_020bd214() == -1 && func_0203fd5c() == -1 && param_1->unk_464 == 0) {
        param_1->unk_464 = 1;
        {
            Unk2 *q   = (Unk2 *) ((u32) func_020bd48c() + 136);
            q->unk_6c = 1;
        }
        func_020bcedc(0, -1);
    }
    if (!bVar4) {
        func_02033124((u8 *) param_1);
    }
    if (param_1->unk_f0 == 1) {
        func_020287bc((u8 *) param_1);
    }
    if (iVar8 != 0 || iVar9 != 0) {
        func_ov003_02181ba0((u8 *) param_1);
    } else {
        func_020348e8((u8 *) param_1);
    }
    bVar5 = func_0201dee4((u8 *) param_1, 1);
    if (!bVar5 && (iVar8 = func_020281d8((u8 *) param_1, 0, 0, 1), iVar8 != 0)) {
        do {
            if (param_1->unk_f0 == 1) {
                return func_020245d4((u8 *) param_1);
            }
            {
                s32 tr = func_0201dee4((u8 *) param_1, 1);
                if (tr == 0) {
                    return tr;
                }
            }
            return func_020245d4((u8 *) param_1);
        } while (0);
    }
    if (func_02021ec0((u8 *) param_1)) {
        iVar8 = func_020336b4((u8 *) param_1);
        switch (iVar8) {
            case 0:
                func_020399d8((u8 *) param_1, 0x30f);
                break;
            case 1:
                func_020399d8((u8 *) param_1, 0x311);
                break;
            case 2:
                func_020399d8((u8 *) param_1, 0x312);
                break;
            case 3:
                func_020399d8((u8 *) param_1, 0x313);
        }
        if (param_1->unk_f0 == 1) {
            func_020245d4((u8 *) param_1);
        } else if (func_0201dee4((u8 *) param_1, 1)) {
            func_020245d4((u8 *) param_1);
        }
        do {
            if (param_1->unk_f0 == 1) {
                return func_020245d4((u8 *) param_1);
            }
            {
                s32 tr = func_0201dee4((u8 *) param_1, 1);
                if (tr == 0) {
                    return tr;
                }
            }
            return func_020245d4((u8 *) param_1);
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
    func_020399d8((u8 *) param_1, 0xf5);
    goto tail_r;
case_2:
    func_020399d8((u8 *) param_1, 0xfe);
    goto tail_r;
case_3:
    func_020399d8((u8 *) param_1, 0x107);
tail_r:
    do {
        if (param_1->unk_f0 == 1) {
            return func_020245d4((u8 *) param_1);
        }
        {
            s32 tr = func_0201dee4((u8 *) param_1, 1);
            if (tr == 0) {
                return tr;
            }
        }
        return func_020245d4((u8 *) param_1);
    } while (0);
after_chain:
    iVar8 = func_020bd214();
    if (iVar8 != -1 && (iVar8 = func_0203fd5c(), iVar8 != -1) && (iVar8 = func_0203fd5c(), param_1->unk_88 != iVar8)) {
        func_020399d8((u8 *) param_1, 0x35a);
        func_0202f1c4((u8 *) param_1);
        do {
            if (param_1->unk_f0 == 1) {
                return func_020245d4((u8 *) param_1);
            }
            {
                s32 tr = func_0201dee4((u8 *) param_1, 1);
                if (tr == 0) {
                    return tr;
                }
            }
            return func_020245d4((u8 *) param_1);
        } while (0);
    }
    if (bVar7 && ((bVar3 || fl || bVar4) &&
                  (iVar8 = func_020231f4((u8 *) param_1), local_44 < (s32) ((((s64) iVar10 * iVar8) + 0x800) >> 12)))) {
        if (iVar9 != 0) {
            func_ov003_0218e940((u8 *) param_1);
        } else {
            param_1->unk_488 = 0;
            func_ov003_0218fa80((u8 *) param_1);
        }
        do {
            if (param_1->unk_f0 == 1) {
                return func_020245d4((u8 *) param_1);
            }
            {
                s32 tr = func_0201dee4((u8 *) param_1, 1);
                if (tr == 0) {
                    return tr;
                }
            }
            return func_020245d4((u8 *) param_1);
        } while (0);
    }
    if (param_1->unk_fc <= 600) {
        return param_1->unk_fc;
    }
    iVar8 = func_020336b4((u8 *) param_1);
    switch (iVar8) {
        case 0:
            func_020399d8((u8 *) param_1, 0x30f);
            break;
        case 1:
            func_020399d8((u8 *) param_1, 0x311);
            break;
        case 2:
            func_020399d8((u8 *) param_1, 0x312);
            break;
        case 3:
            func_020399d8((u8 *) param_1, 0x313);
    }
    if (param_1->unk_f0 == 1) {
        func_020245d4((u8 *) param_1);
    } else if (func_0201dee4((u8 *) param_1, 1)) {
        func_020245d4((u8 *) param_1);
    }
    do {
        if (param_1->unk_f0 == 1) {
            return func_020245d4((u8 *) param_1);
        }
        {
            s32 tr = func_0201dee4((u8 *) param_1, 1);
            if (tr == 0) {
                return tr;
            }
        }
        return func_020245d4((u8 *) param_1);
    } while (0);
}
