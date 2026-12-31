/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_0217e4c8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_ov002_02196320[];

typedef struct {
    u8 pad_0[0x6c];
    s32 unk_6c;
} Unk2;

typedef struct {
    u8 pad_0[0x54];
    s32 unk_54;
    u8 pad_58[0x8];
    s32 unk_60;
    u8 pad_64[0x8];
    s32 unk_6c;
} Unk1;

typedef struct {
    u8 pad_0[0xa];
    u16 unk_0a;
    u8 pad_c[0x7c];
    s8 unk_88;
    u8 pad_89[0x1b];
    s8 unk_a4;
    u8 pad_a5[0x7];
    u8 unk_ac;
    u8 pad_ad[0x43];
    s16 unk_f0;
    u8 pad_f2[0x396];
    s32 unk_488;
    u8 pad_48c[0x20];
    s32 unk_4ac;
} Obj;

extern u8 data_0214b480[];
extern u8 data_02153720[];
extern u8 data_02150330[];

extern s32 func_02022da8(u8 *p, s32 a, s32 b);
extern s32 func_0202ded8(u8 *p);
extern s32 func_021060b8(void);
extern void func_02105fac(u8 *p);
extern s32 func_02092f20(u8 *a, u8 *b);
extern void func_02038edc(u8 *p);
extern s32 func_02036fbc(u8 *p, s32 a);
extern void func_020285b0(u8 *p, u8 *a, u8 *b);
extern s32 func_021060d4(void);
extern s32 func_02044630(void);
extern s32 func_020280ec(u8 *p);
extern void func_01ff832c(s32 a, void *b, void *c, void *d);
extern void func_02033d7c(u8 *p);
extern s32 func_02026e30(u8 *p);
extern s32 func_02032690(u8 *p, s32 a);
extern s32 func_01ffda04(s32 a);
extern s32 func_02035f94(s32 a);
extern void func_02027044(s32 a, s32 b);
extern void func_0202745c(s32 a, u8 *b);
extern void func_02105dc4(s32 a, s32 b);
extern u8 *func_0210634c(void);
extern void func_020392c8(u8 *p);
extern void func_0202d2dc(u8 *p);
extern void func_02037b24(u8 *p);
extern s32 func_02022dd0(u8 *p, s32 a);
extern s32 func_0202cd14(u8 *p, s32 a, s32 b, s32 c);
extern u8 func_02029204(u8 *p);
extern s32 func_02026db8(u8 *p);
extern s32 func_02038094(u8 *p);
extern void func_0203e2b8(u8 *p, s32 v);
extern void func_02033cd8(u8 *p);
extern void func_ov002_0217a988(u8 *p);
extern void func_ov002_021877dc(u8 *p);
extern void func_ov002_0218891c(u8 *p);

u32 func_ov002_0217a1ac(Obj *param_1) {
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
    iVar8  = func_02022da8((u8 *) param_1, 1, 1);
    iVar9  = func_02022da8((u8 *) param_1, 1, 3);
    bVar7  = 0;
    bVar4  = func_0202ded8((u8 *) param_1);
    fl     = ((s32) (*(vu16 *) 0x04000304 & 0x8000) >> 15) == 0;
    bVar3  = 0;
    iVar10 = func_021060b8();
    if (iVar10 != 0) {
        bVar5 = 1;
        if (((s32) (*(vu16 *) 0x04000304 & 0x8000) >> 15 != 0) && (iVar8 == 0)) {
            bVar5 = 0;
        }
        if (bVar5) {
            bVar3 = 1;
        }
    }
    if ((u8) (s8) (param_1->unk_a4 - 4) <= 1) {
        iVar10 = 0x2000;
    } else {
        iVar10 = 0x8000;
    }
    if ((*(u16 *) ((u8 *) param_1 + 0x10a)) < 0x1e) {
        func_02105fac((u8 *) param_1 + 0x26c);
        iVar11 = func_02092f20(*(u8 **) data_0214b480, (u8 *) param_1 + 0x3d8);
        if (iVar11 != 0) {
            param_1->unk_ac = *(s8 *) (data_ov002_02196320 + param_1->unk_a4);
        } else {
            param_1->unk_ac = 0;
        }
        func_02038edc((u8 *) param_1);
        local_44 = func_02036fbc((u8 *) param_1, 0x301);
    } else {
        func_020285b0((u8 *) param_1, (u8 *) param_1 + 0x26c, (u8 *) param_1 + 0x3d8);
        if (*(u16 *) (*(u8 **) data_02153720 + 0xb8) == 0) {
            param_1->unk_ac = *(s8 *) (data_ov002_02196320 + param_1->unk_a4);
        } else {
            param_1->unk_ac = 0;
        }
        if (bVar4) {
            local_34[0] = ((Unk1 *) data_02150330)->unk_54;
            local_34[1] = ((Unk1 *) data_02150330)->unk_60;
            local_34[2] = ((Unk1 *) data_02150330)->unk_6c;
            func_01ff832c(-0x5000, local_34, (u8 *) param_1 + 0x26c, (u8 *) param_1 + 0x26c);
        }
        func_02038edc((u8 *) param_1);
        local_44 = func_02036fbc((u8 *) param_1, 0x313);
        if (local_44 < 0x19000) {
            func_02033d7c((u8 *) param_1);
            bVar7 = 1;
        }
    }
    if (((s32) (*(vu16 *) 0x04000304 & 0x8000) >> 15 == 0) && (iVar11 = func_021060d4(), param_1->unk_88 == iVar11) &&
        (iVar11 = func_02044630(), param_1->unk_88 == iVar11) && (local_44 < 0x10000)) {
        iVar13 = func_02026e30((u8 *) param_1);
    }
    uVar12 = 0;
    do {
        bVar5 = func_02032690((u8 *) param_1, uVar12);
        if (bVar5) {
            iVar11 = func_01ffda04(uVar12);
            if (iVar11 != 0 && !func_02035f94(iVar11)) {
                func_02027044(iVar11, 5);
                func_0202745c(iVar11, (u8 *) param_1 + 0x2a0);
            }
        }
        uVar12 = (s16) (uVar12 + 1);
    } while ((s32) uVar12 < 3);
    if (iVar9 == 0 && func_021060d4() == -1 && func_02044630() == -1 && param_1->unk_488 == 0) {
        param_1->unk_488 = 1;
        {
            Unk2 *q   = (Unk2 *) ((u32) func_0210634c() + 136);
            q->unk_6c = 1;
        }
        func_02105dc4(0, -1);
    }
    if (!bVar4) {
        func_02037b24((u8 *) param_1);
    }
    if (param_1->unk_f0 == 1) {
        func_0202d2dc((u8 *) param_1);
    }
    if (iVar8 != 0 || iVar9 != 0) {
        func_ov002_0217a988((u8 *) param_1);
    } else {
        func_020392c8((u8 *) param_1);
    }
    bVar5 = func_02022dd0((u8 *) param_1, 1);
    if (!bVar5 && (iVar8 = func_0202cd14((u8 *) param_1, 0, 0, 1), iVar8 != 0)) {
        do {
            if (param_1->unk_f0 == 1) {
                return func_02029204((u8 *) param_1);
            }
            {
                s32 tr = func_02022dd0((u8 *) param_1, 1);
                if (tr == 0) {
                    return tr;
                }
            }
            return func_02029204((u8 *) param_1);
        } while (0);
    }
    if (func_02026db8((u8 *) param_1)) {
        iVar8 = func_02038094((u8 *) param_1);
        switch (iVar8) {
            case 0:
                func_0203e2b8((u8 *) param_1, 0x30f);
                break;
            case 1:
                func_0203e2b8((u8 *) param_1, 0x311);
                break;
            case 2:
                func_0203e2b8((u8 *) param_1, 0x312);
                break;
            case 3:
                func_0203e2b8((u8 *) param_1, 0x313);
        }
        if (param_1->unk_f0 == 1) {
            func_02029204((u8 *) param_1);
        } else if (func_02022dd0((u8 *) param_1, 1)) {
            func_02029204((u8 *) param_1);
        }
        do {
            if (param_1->unk_f0 == 1) {
                return func_02029204((u8 *) param_1);
            }
            {
                s32 tr = func_02022dd0((u8 *) param_1, 1);
                if (tr == 0) {
                    return tr;
                }
            }
            return func_02029204((u8 *) param_1);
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
    func_0203e2b8((u8 *) param_1, 0xf5);
    goto tail_r;
case_2:
    func_0203e2b8((u8 *) param_1, 0xfe);
    goto tail_r;
case_3:
    func_0203e2b8((u8 *) param_1, 0x107);
tail_r:
    do {
        if (param_1->unk_f0 == 1) {
            return func_02029204((u8 *) param_1);
        }
        {
            s32 tr = func_02022dd0((u8 *) param_1, 1);
            if (tr == 0) {
                return tr;
            }
        }
        return func_02029204((u8 *) param_1);
    } while (0);
after_chain:
    iVar8 = func_021060d4();
    if (iVar8 != -1 && (iVar8 = func_02044630(), iVar8 != -1) && (iVar8 = func_02044630(), param_1->unk_88 != iVar8)) {
        func_0203e2b8((u8 *) param_1, 0x35a);
        func_02033cd8((u8 *) param_1);
        do {
            if (param_1->unk_f0 == 1) {
                return func_02029204((u8 *) param_1);
            }
            {
                s32 tr = func_02022dd0((u8 *) param_1, 1);
                if (tr == 0) {
                    return tr;
                }
            }
            return func_02029204((u8 *) param_1);
        } while (0);
    }
    if (bVar7 && ((bVar3 || fl || bVar4) &&
                  (iVar8 = func_020280ec((u8 *) param_1), local_44 < (s32) ((((s64) iVar10 * iVar8) + 0x800) >> 12)))) {
        if (iVar9 != 0) {
            func_ov002_021877dc((u8 *) param_1);
        } else {
            param_1->unk_4ac = 0;
            func_ov002_0218891c((u8 *) param_1);
        }
        do {
            if (param_1->unk_f0 == 1) {
                return func_02029204((u8 *) param_1);
            }
            {
                s32 tr = func_02022dd0((u8 *) param_1, 1);
                if (tr == 0) {
                    return tr;
                }
            }
            return func_02029204((u8 *) param_1);
        } while (0);
    }
    if ((*(u16 *) ((u8 *) param_1 + 0x10a)) <= 600) {
        return (*(u16 *) ((u8 *) param_1 + 0x10a));
    }
    iVar8 = func_02038094((u8 *) param_1);
    switch (iVar8) {
        case 0:
            func_0203e2b8((u8 *) param_1, 0x30f);
            break;
        case 1:
            func_0203e2b8((u8 *) param_1, 0x311);
            break;
        case 2:
            func_0203e2b8((u8 *) param_1, 0x312);
            break;
        case 3:
            func_0203e2b8((u8 *) param_1, 0x313);
    }
    if (param_1->unk_f0 == 1) {
        func_02029204((u8 *) param_1);
    } else if (func_02022dd0((u8 *) param_1, 1)) {
        func_02029204((u8 *) param_1);
    }
    do {
        if (param_1->unk_f0 == 1) {
            return func_02029204((u8 *) param_1);
        }
        {
            s32 tr = func_02022dd0((u8 *) param_1, 1);
            if (tr == 0) {
                return tr;
            }
        }
        return func_02029204((u8 *) param_1);
    } while (0);
}
