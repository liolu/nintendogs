/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_0217b43c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 pad_0[0x84];
    u16 unk_84;
} Unk1;

typedef struct {
    u8 pad_0[0xa4];
    s8 unk_a4;
    u8 pad_a5[0x2];
    s8 unk_a7;
    u8 pad_a8[0x4];
    u8 unk_ac;
    u8 pad_ad[0x43];
    s16 unk_f0;
    u8 pad_f2[0x38];
    u16 unk_12a;
    u16 unk_12c;
    u8 pad_12e[0x132];
    s32 unk_260;
    u8 pad_264[0x4];
    s32 unk_268;
    u8 pad_26c[0x34];
    s32 unk_2a0;
    u8 pad_2a4[0x4];
    s32 unk_2a8;
    u8 pad_2ac[0x200];
    s32 unk_4ac;
} Obj;

void func_02038ef8(u8 *p);
void func_02028468(u8 *p, s32 *q);
void func_020285b0(u8 *p, s32 *q, s32 *r);
void func_02036fbc(u8 *p, s32 v);
s32 func_02035294(u8 *p, s32 a);
s32 func_02035268(u8 *p, s32 a);
s32 func_020280ec(u8 *p);
s16 func_02069878(s32 a, s32 b);
u32 func_02029204(u8 *p);
u32 func_02037fdc(u8 *p);
u32 func_0203e2b8(u8 *p, s32 a);
s32 func_02022dd0(u8 *p, s32 a);
u32 func_ov002_021877dc(u8 *p);
u32 func_0202c4c0(u8 *p, s32 a);
u32 func_0202a34c(u8 *p, s32 a);
s32 func_02026db8(u8 *p);
s32 func_02026d04(u8 *p);
s32 func_02038094(u8 *p);
u32 func_0202a554(u8 *p);
s32 func_021060b8(void);
u32 func_ov002_021883e4(u8 *p);
u32 func_ov002_0218891c(u8 *p);
u32 func_02033cd8(u8 *p);

u32 func_ov002_021770e8(Obj *param_1, s32 param_2, s32 param_3, s32 param_4, s32 param_5, s32 param_6, s8 param_7,
                        s8 param_8) {
    s16 sVar5;
    s32 iVar12;
    s32 iVar11;
    s32 uVar9;
    s32 uVar7;
    u32 r;
    s32 iVar10;
    s32 bVar13;
    s32 loc[3];

    func_02038ef8((u8 *) param_1);
    func_02028468((u8 *) param_1, (s32 *) ((u8 *) param_1 + 632));
    func_020285b0((u8 *) param_1, loc, (s32 *) ((u8 *) param_1 + 0x3d8));
    func_02036fbc((u8 *) param_1, 768);
    iVar11 = loc[0] - param_1->unk_2a0;
    iVar10 = loc[2] - param_1->unk_2a8;
    iVar12 = ((s32) (((s64) iVar11 * (iVar11) + 0x800) >> 12)) + ((s32) (((s64) iVar10 * (iVar10) + 0x800) >> 12));
    if (param_4 != 0 && func_02035294((u8 *) param_1, param_2) != 0 && func_02035268((u8 *) param_1, param_3) != 0) {
        {
            s32 m139 = param_1->unk_a4;
            if (m139 == 4) {
                goto L_a96;
            }
            if (m139 != 5) {
                goto L_b284;
            }
        L_a96:
            uVar7 = func_020280ec((u8 *) param_1);
            uVar7 = ((s32) (((s64) uVar7 * (96) + 0x800) >> 12));
            goto L_c;
        L_b284:
            uVar7 = func_020280ec((u8 *) param_1);
            uVar7 = ((s32) (((s64) uVar7 * (284) + 0x800) >> 12));
        L_c:;
        }
        uVar9 = ((s32) (((s64) uVar7 * (uVar7) + 0x800) >> 12));
        if (iVar12 < uVar9) {
            param_1->unk_260 = iVar11;
            param_1->unk_268 = iVar10;
        } else {
            s32 t0;
            s32 t1;
            sVar5            = func_02069878(iVar11, iVar10);
            t0               = data_02124ae0[((s32) sVar5 >> 4) * 2];
            param_1->unk_260 = ((s32) (((s64) t0 * (uVar7) + 0x800) >> 12));
            t1               = data_02124ae0[((s32) sVar5 >> 4) * 2 + 1];
            param_1->unk_268 = ((s32) (((s64) t1 * (uVar7) + 0x800) >> 12));
        }
    }
    param_1->unk_12a = 1;
    param_1->unk_12c = 0;
    if (param_1->unk_a7 == 1) {
        param_1->unk_ac = (u8) 23;
    } else if ((((Unk1 *) data_02153720)->unk_84 & 1) != 0) {
        param_1->unk_ac = (u8) param_7;
    } else {
        param_1->unk_ac = (u8) param_8;
    }
    if (param_1->unk_a4 == 3) {
        param_1->unk_4ac = param_1->unk_4ac + 2;
    } else {
        param_1->unk_4ac = param_1->unk_4ac + 1;
    }
    bVar13 = 0;
    if (param_1->unk_f0 == 1) {
        bVar13 = ((s32) (*(vu16 *) 0x04000304 & 0x8000) >> 15) != 0;
        func_02029204((u8 *) param_1);
    }
    if (bVar13) {
        uVar7 = func_02037fdc((u8 *) param_1);
        switch (uVar7) {
            case 0:
                return func_0203e2b8((u8 *) param_1, 0x30a);
            case 1:
                return func_0203e2b8((u8 *) param_1, 0x30c);
            case 2:
                return func_0203e2b8((u8 *) param_1, 0x30d);
            case 3:
                return func_0203e2b8((u8 *) param_1, 0x30e);
            default:
                goto fin;
        }
    }
    if (func_02022dd0((u8 *) param_1, 1) != 0) {
        return func_ov002_021877dc((u8 *) param_1);
    }
    r = func_0202c4c0((u8 *) param_1, 1);
    if (r != 0) {
        return r;
    }
    if (param_5 != 0 && ((s32) (*(vu16 *) 0x04000304 & 0x8000) >> 15) == 0) {
        iVar10 = func_0202a34c((u8 *) param_1, 1);
        if (iVar10 != 0) {
            return iVar10;
        }
    }
    if (func_02026db8((u8 *) param_1) != 0 || func_02026d04((u8 *) param_1) != 0) {
        switch (func_02038094((u8 *) param_1)) {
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
                break;
        }
        if (param_1->unk_f0 == 1) {
            return func_02029204((u8 *) param_1);
        }
        {
            s32 z = func_02022dd0((u8 *) param_1, 1);
            if (z == 0) {
                return z;
            }
        }
        return func_02029204((u8 *) param_1);
    }
    if (func_0202a554((u8 *) param_1) != 0) {
        param_1->unk_4ac = 0;
        func_0203e2b8((u8 *) param_1, 0x35a);
        return func_02033cd8((u8 *) param_1);
    }
    if (func_021060b8() == 0) {
        return func_0203e2b8((u8 *) param_1, 0x35e);
    }
    if (param_4 == 0 && iVar12 > 1024) {
        return func_ov002_021883e4((u8 *) param_1);
    }
    if (param_6 == 0) {
        return param_6;
    }
    func_ov002_0218891c((u8 *) param_1);
fin:;
}
