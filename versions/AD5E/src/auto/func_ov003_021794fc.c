/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_0217b45c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x84];
    u16 unk_84;
} Unk1;

typedef struct {
    u8 unk_00[0x8b];
    s8 unk_8b;
    u8 unk_8c[0x2];
    s8 unk_8e;
    u8 unk_8f[0x4];
    u8 unk_93;
    u8 unk_94[0x5c];
    s16 unk_f0;
    u8 unk_f2[0x2a];
    u16 unk_11c;
    u16 unk_11e;
    u8 unk_120[0x140];
    s32 unk_260;
    u8 unk_264[0x4];
    s32 unk_268;
    u8 unk_26c[0x34];
    s32 unk_2a0;
    u8 unk_2a4[0x4];
    s32 unk_2a8;
    u8 unk_2ac[0x1dc];
    s32 unk_488;
} Obj;

void func_02039128(u8 *p);
void func_02028490(u8 *p, s32 *q);
void func_020285d8(u8 *p, s32 *q, s32 *r);
void func_02037130(u8 *p, s32 v);
s32 func_02035450(u8 *p, s32 a);
s32 func_02035424(u8 *p, s32 a);
s32 func_02028114(u8 *p);
s16 func_02068480(s32 a, s32 b);
u32 func_02029248(u8 *p);
u32 func_0203820c(u8 *p);
u32 func_0203e5e8(u8 *p, s32 a);
s32 func_02022e04(u8 *p, s32 a);
u32 func_ov003_02189afc(u8 *p);
u32 func_0202c55c(u8 *p, s32 a);
u32 func_0202a3a0(u8 *p, s32 a);
s32 func_02026de0(u8 *p);
s32 func_02026d2c(u8 *p);
s32 func_020382c4(u8 *p);
u32 func_0202a5a8(u8 *p);
s32 func_020a5d38(void);
u32 func_ov003_0218a704(u8 *p);
u32 func_ov003_0218ac3c(u8 *p);
u32 func_02033dd4(u8 *p);

u32 func_ov003_021794fc(Obj *param_1, s32 param_2, s32 param_3, s32 param_4, s32 param_5, s32 param_6, s8 param_7,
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

    func_02039128((u8 *) param_1);
    func_02028490((u8 *) param_1, (s32 *) ((u8 *) param_1 + 632));
    func_020285d8((u8 *) param_1, loc, (s32 *) ((u8 *) param_1 + 948));
    func_02037130((u8 *) param_1, 768);
    iVar11 = loc[0] - param_1->unk_2a0;
    iVar10 = loc[2] - param_1->unk_2a8;
    iVar12 = ((s32) (((s64) iVar11 * (iVar11) + 0x800) >> 12)) + ((s32) (((s64) iVar10 * (iVar10) + 0x800) >> 12));
    if (param_4 != 0 && func_02035450((u8 *) param_1, param_2) != 0 && func_02035424((u8 *) param_1, param_3) != 0) {
        {
            s32 m139 = param_1->unk_8b;
            if (m139 == 4) {
                goto L_a96;
            }
            if (m139 != 5) {
                goto L_b284;
            }
        L_a96:
            uVar7 = func_02028114((u8 *) param_1);
            uVar7 = ((s32) (((s64) uVar7 * (96) + 0x800) >> 12));
            goto L_c;
        L_b284:
            uVar7 = func_02028114((u8 *) param_1);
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
            sVar5            = func_02068480(iVar11, iVar10);
            t0               = data_02124e80[((s32) sVar5 >> 4) * 2];
            param_1->unk_260 = ((s32) (((s64) t0 * (uVar7) + 0x800) >> 12));
            t1               = data_02124e80[((s32) sVar5 >> 4) * 2 + 1];
            param_1->unk_268 = ((s32) (((s64) t1 * (uVar7) + 0x800) >> 12));
        }
    }
    param_1->unk_11c = 1;
    param_1->unk_11e = 0;
    if (param_1->unk_8e == 1) {
        param_1->unk_93 = (u8) 23;
    } else if ((((Unk1 *) data_02159eb4)->unk_84 & 1) != 0) {
        param_1->unk_93 = (u8) param_7;
    } else {
        param_1->unk_93 = (u8) param_8;
    }
    if (param_1->unk_8b == 3) {
        param_1->unk_488 = param_1->unk_488 + 2;
    } else {
        param_1->unk_488 = param_1->unk_488 + 1;
    }
    bVar13 = 0;
    if (param_1->unk_f0 == 1) {
        bVar13 = ((s32) (*(vu16 *) 0x04000304 & 0x8000) >> 15) != 0;
        func_02029248((u8 *) param_1);
    }
    if (bVar13) {
        uVar7 = func_0203820c((u8 *) param_1);
        switch (uVar7) {
            case 0:
                return func_0203e5e8((u8 *) param_1, 0x30a);
            case 1:
                return func_0203e5e8((u8 *) param_1, 0x30c);
            case 2:
                return func_0203e5e8((u8 *) param_1, 0x30d);
            case 3:
                return func_0203e5e8((u8 *) param_1, 0x30e);
            default:
                goto fin;
        }
    }
    if (func_02022e04((u8 *) param_1, 1) != 0) {
        return func_ov003_02189afc((u8 *) param_1);
    }
    r = func_0202c55c((u8 *) param_1, 1);
    if (r != 0) {
        return r;
    }
    if (param_5 != 0 && ((s32) (*(vu16 *) 0x04000304 & 0x8000) >> 15) == 0) {
        iVar10 = func_0202a3a0((u8 *) param_1, 1);
        if (iVar10 != 0) {
            return iVar10;
        }
    }
    if (func_02026de0((u8 *) param_1) != 0 || func_02026d2c((u8 *) param_1) != 0) {
        switch (func_020382c4((u8 *) param_1)) {
            case 0:
                func_0203e5e8((u8 *) param_1, 0x30f);
                break;
            case 1:
                func_0203e5e8((u8 *) param_1, 0x311);
                break;
            case 2:
                func_0203e5e8((u8 *) param_1, 0x312);
                break;
            case 3:
                func_0203e5e8((u8 *) param_1, 0x313);
                break;
        }
        if (param_1->unk_f0 == 1) {
            return func_02029248((u8 *) param_1);
        }
        {
            s32 z = func_02022e04((u8 *) param_1, 1);
            if (z == 0) {
                return z;
            }
        }
        return func_02029248((u8 *) param_1);
    }
    if (func_0202a5a8((u8 *) param_1) != 0) {
        param_1->unk_488 = 0;
        func_0203e5e8((u8 *) param_1, 0x35a);
        return func_02033dd4((u8 *) param_1);
    }
    if (func_020a5d38() == 0) {
        return func_0203e5e8((u8 *) param_1, 0x35e);
    }
    if (param_4 == 0 && iVar12 > 1024) {
        return func_ov003_0218a704((u8 *) param_1);
    }
    if (param_6 == 0) {
        return param_6;
    }
    func_ov003_0218ac3c((u8 *) param_1);
fin:;
}
