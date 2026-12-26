/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_strength_reduction off" -pragma "opt_common_subs off" */
/* func_020f1f58 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
#include "globals.h"

typedef struct {
    u8 unk_00[0x8];
    u32 unk_08;
    u8 unk_0c[0x140];
    s32 unk_14c;
} Unk2;

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Unk1;

typedef struct {
    u8 unk_00[0x4860];
    s32 unk_4860;
    u8 unk_4864[0x54];
    s32 unk_48b8;
    u32 unk_48bc;
} Obj;

extern u8 *data_02159e70;
extern u8 data_0214d624[];
extern s32 data_02131784[];

extern u32 func_020ebbdc(s32 a, u32 b, s32 c, s32 d);
extern void func_020e23fc(s32 a);
extern u32 func_0208ff8c(u32 a);
extern u32 func_02003c00(u32 a);
extern s32 func_020f0af4(u8 *p);
extern u32 func_020eb5a4(u32 a, u32 b, u32 c);
extern u32 func_020e25e8(void);
extern u32 func_020e11fc(void);
extern u32 func_020d7880(u32 a);
extern void func_020f0ca4(u8 *p, u32 a, u32 b, u32 c, u32 d, u32 e, s32 f, s32 g, s32 h, s32 i, s32 j);
extern void func_020f0bfc(u8 *p, s16 a, s16 b);

void func_02103c28(Unk2 *param_1) {
    u32 uVar9;
    u32 *puVar11;

    puVar11 = (u32 *) ((u8 *) param_1 + 0x1c90);
    uVar9   = 0x1c90;
    switch ((s8) *(u8 *) param_1) {
        case 0: {
            s32 i0;
            BOOL ok0;
            s32 a0;
            s32 b0;
            ok0 = TRUE;
            i0  = 0;
            do {
                *(s32 *) ((u8 *) param_1 + i0 * 8 + 0xfc) = *(s32 *) ((u8 *) param_1 + i0 * 8 + 0xfc) + *(s32 *) ((u8 *) param_1 + i0 * 8 + 0x11c);
                *(s32 *) ((u8 *) param_1 + i0 * 8 + 0x100) =
                    *(s32 *) ((u8 *) param_1 + i0 * 8 + 0x100) + *(s32 *) ((u8 *) param_1 + i0 * 8 + 0x120);
                a0 = *(s32 *) ((u8 *) param_1 + i0 * 8 + 0xfc);
                if (a0 >= 0) {
                    *(s32 *) ((u8 *) param_1 + i0 * 8 + 0xfc) = 0;
                } else {
                    ok0 = FALSE;
                }
                b0 = *(s32 *) ((u8 *) param_1 + i0 * 8 + 0x100);
                if (b0 >= 0) {
                    *(s32 *) ((u8 *) param_1 + i0 * 8 + 0x100) = 0;
                } else {
                    ok0 = FALSE;
                }
                uVar9 = func_020ebbdc(2, data_0213177c[i0], (s16) * (s32 *) ((u8 *) param_1 + i0 * 8 + 0xfc),
                                      (s16) * (s32 *) ((u8 *) param_1 + i0 * 8 + 0x100));
                i0    = i0 + 1;
            } while (i0 < 4);
            if (ok0) {
                *(u8 *) (u8 *) param_1 = (1);
            }
            return;
        }
        case 1: {
            s32 bVar2;
            s32 sVar5;
            s32 iVar10;
            BOOL bVar3;
            u8 *Q;
            s32 tn;
            BOOL bVar4;
            s32 zz;
            func_020e23fc(1);
            if (((Obj *) data_02159e70)->unk_48b8 == 1) {
                {
                    *(u8 *) (u8 *) param_1 = (3);
                    return;
                }
            }
            uVar9 = ((Obj *) data_02159e70)->unk_4860;
            if (uVar9 == 0) {
                return;
            }
            bVar3 = data_0214d624[1];
            bVar2 = data_0214d624[0];
            uVar9 = func_020eb5a4(2, bVar2, bVar3);
            if ((((Unk1 *) data_0214d624)->unk_02 & 2) == 0) {
                return;
            }
            bVar4 = TRUE;
            switch (uVar9) {
                case 0:
                    uVar9                  = 0;
                    param_1->unk_08 = 0;
                    break;
                case 1:
                    param_1->unk_08 = 1;
                    break;
                case 2:
                    uVar9                  = 2;
                    param_1->unk_08 = 2;
                    break;
                case 3:
                    uVar9                  = 3;
                    param_1->unk_08 = 3;
                    break;
                default:
                    bVar4 = FALSE;
            }
            if (!bVar4) {
                return;
            }
            iVar10 = (s32) param_1->unk_08;
            iVar10 = (s8) iVar10;
            sVar5  = iVar10 * 2;
            Q      = (u8 *) ((u8 *) param_1 + 12) + iVar10 * 60;
            zz     = 0;
            tn     = 10;
            func_020f0ca4(Q, 2, *(u16 *) ((u8 *) data_0213177c + sVar5), 1, (u16) (sVar5 + 1), (u16) (sVar5 + 2), zz, zz, zz,
                          tn, tn);
            func_020f0bfc(Q, (s16) bVar2, (s16) bVar3);
            *(u8 *) (u8 *) param_1 = (2);
            func_020e23fc(0);
            uVar9 = func_0208ff8c(0x14);
            return;
        }
        case 2: {
            s32 j2;
            uVar9 = func_020f0af4((u8 *) ((u8 *) param_1 + 0xc) + (s32) param_1->unk_08 * 0x3c);
            if (uVar9 == 0) {
                return;
            }
            j2 = 0;
            do {
                if (j2 == (s32) param_1->unk_08) {
                    *(s32 *) ((u8 *) param_1 + j2 * 8 + 0x11c) = 0;
                    *(s32 *) ((u8 *) param_1 + j2 * 8 + 0x120) = -data_02131784[j2];
                } else {
                    *(s32 *) ((u8 *) param_1 + j2 * 8 + 0x11c) = -16;
                    *(s32 *) ((u8 *) param_1 + j2 * 8 + 0x120) = 0;
                }
                j2 = j2 + 1;
            } while (j2 < 4);
            *(u8 *) (u8 *) param_1 = (4);
            uVar9             = func_020e25e8();
            return;
        }
        case 3:
            if (((Obj *) data_02159e70)->unk_48bc != 1) {
                return;
            }
            *puVar11 = 0xffffffff;
            func_0208ff8c(0x2c);
            uVar9 = func_02003c00(0x14);
            return;
        case 4: {
            BOOL ok4;
            s32 i4;
            ok4 = TRUE;
            i4  = 0;
            do {
                *(s32 *) ((u8 *) param_1 + i4 * 8 + 0xfc) = *(s32 *) ((u8 *) param_1 + i4 * 8 + 0xfc) + *(s32 *) ((u8 *) param_1 + i4 * 8 + 0x11c);
                *(s32 *) ((u8 *) param_1 + i4 * 8 + 0x100) =
                    *(s32 *) ((u8 *) param_1 + i4 * 8 + 0x100) + *(s32 *) ((u8 *) param_1 + i4 * 8 + 0x120);
                if (i4 != (s32) param_1->unk_08) {
                    if (*(s32 *) ((u8 *) param_1 + i4 * 8 + 0xfc) <= -256) {
                        *(s32 *) ((u8 *) param_1 + i4 * 8 + 0xfc) = -256;
                    } else {
                        ok4 = FALSE;
                    }
                } else {
                    s32 w;
                    w = param_1->unk_14c - *(s32 *) ((u8 *) param_1 + i4 * 4 + 0x13c);
                    if (*(s32 *) ((u8 *) param_1 + i4 * 8 + 0x100) <= w) {
                        *(s32 *) ((u8 *) param_1 + i4 * 8 + 0x100) = w;
                    } else {
                        ok4 = FALSE;
                    }
                }
                uVar9 = func_020ebbdc(2, data_0213177c[i4], (s16) * (s32 *) ((u8 *) param_1 + i4 * 8 + 0xfc),
                                      (s16) * (s32 *) ((u8 *) param_1 + i4 * 8 + 0x100));
                i4    = i4 + 1;
            } while (i4 < 4);
            if (!ok4) {
                return;
            }
            *puVar11 = param_1->unk_08;
            uVar9    = *puVar11;
            switch (uVar9) {
                case 0:
                    func_020d7880(0x11);
                    return;
                case 1:
                    func_020e11fc();
                    return;
                case 2:
                    func_020d7880(0x15);
                    return;
                case 3:
                    uVar9 = func_020d7880(0x10);
                default:
                    return;
            }
        }
        default:
            return;
    }
}
