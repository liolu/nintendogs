/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov004_0215c4dc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0x128];
    u16 unk_128;
    u16 unk_12a;
    u16 unk_12c;
    u8 pad_12e[0x8];
    u16 unk_136;
} Unk2;

typedef struct {
    u8 pad_0[0x84];
    u16 unk_84;
    u8 pad_86[0xe];
    s32 unk_94;
    s32 unk_98;
} Unk1;

typedef struct {
    u8 pad_0[0x96];
    s16 unk_96;
} Obj;

extern u8 data_02153720[];
extern u8 data_02156080[];
extern u32 data_02150330[];
extern u32 *data_0214b484;

extern u32 func_020280f8(u8 *p);
extern s32 func_ov004_02163140(u8 *p, s32 *b);
extern void func_02069668(s32 *a, s32 *b, s32 *c);
extern s32 func_0200b7f4(s32 *a, s32 *b, s32 *c);
extern void func_02069634(s32 *a, s32 *b, s32 *c);
extern s32 func_0206902c(s32 a);
extern s32 func_02069098(s32 a, s32 b);
extern void func_01ff832c(s32 a, s32 *b, s32 *c, s32 *d);
extern void func_02027b00(u8 *p, s32 a);
extern void func_02027ea8(u8 *p, s32 a, s32 b);
extern void func_0203941c(u8 *p);
extern void func_0203e2b8(u8 *p, s32 a);

typedef struct {
    s32 a, b, c;
} T3s;
typedef volatile s32 vs32;

void func_ov004_0215a580(Unk2 *param_1) {
    s32 bVar3;
    s32 stk[19];
    s32 iVar8;
    s32 bVar4;
    s32 uVar10;
    s32 iVar9;
    Obj *iVar11;
    u32 uVar12;
    u32 uVar13;
    s16 sVar1;
    Unk1 *pObj;

    iVar8 = *(s16 *) (*(u8 **) data_02153720 + 0x7a);
    bVar4 = 0;
    if (iVar8 < 0 || *(s16 *) (*(u8 **) data_02156080 + 0x20) <= iVar8) {
        iVar11 = (Obj *) 0;
    } else {
        iVar11 = (Obj *) (*(s32 *) (*(u8 **) data_02156080 + iVar8 * 4 + 4));
    }
    if ((s32) iVar11 == 0) {
        goto Lz3;
    }
    if (iVar11->unk_96 == 8) {
        bVar3 = 1;
        goto Lm3;
    }
Lz3:
    bVar3 = 0;
Lm3:
    if (bVar3 && (*(u16 *) (*(u8 **) data_02153720 + 0x84) & 1) != 0) {
        if (iVar8 < 0 || *(s16 *) (*(u8 **) data_02156080 + 0x20) <= iVar8) {
            iVar8 = 0;
        } else {
            iVar8 = *(s32 *) (*(u8 **) data_02156080 + iVar8 * 4 + 4);
        }
        if (iVar8 != 0 && func_ov004_02163140((u8 *) iVar8, &stk[0]) != 0) {
            stk[15] = data_02150330[0x54 / 4];
            stk[16] = data_02150330[0x60 / 4];
            stk[17] = data_02150330[0x6c / 4];
            func_02069668(&stk[0], &stk[15], (&stk[3]));
            bVar3 = 1;
        } else {
            goto Lz6;
        }
    } else {
    Lz6:
        bVar3 = 0;
    }
    if (bVar3) {
        iVar8  = func_020280f8((u8 *) param_1);
        iVar11 = (Obj *) func_020280f8((u8 *) param_1);
        iVar9  = func_0200b7f4((s32 *) ((u8 *) param_1 + 0x30c), &stk[0], (&stk[3]));
        uVar12 = ((s32) ((((s64) (s32) (s32) iVar11) * (s64) (s32) iVar8 + 0x800) >> 12));
        if (iVar9 < ((s32) ((((s64) (s32) 0x4ce) * (s64) (s32) uVar12 + 0x800) >> 12))) {
            *(T3s *) ((u8 *) param_1 + 0x3e4) = *(T3s *) &stk[0];
            func_02069634((s32 *) ((u8 *) param_1 + 0x3e4), (s32 *) ((u8 *) param_1 + 0x2f4), &stk[6]);
            {
                s32 q40 = *(vs32 *) &stk[8];
                s32 q48 = *(s32 *) &stk[6];
                s32 q44 = *(s32 *) &stk[7];
                iVar8   = ((s32) ((((s64) (s32) q40) * (s64) (s32) q40 + 0x800) >> 12)) +
                        (((s32) ((((s64) (s32) q48) * (s64) (s32) q48 + 0x800) >> 12)) +
                         ((s32) ((((s64) (s32) q44) * (s64) (s32) q44 + 0x800) >> 12)));
            }
            uVar12 = func_020280f8((u8 *) param_1);
            uVar13 = ((s32) ((((s64) (s32) 0x19a0) * (s64) (s32) uVar12 + 0x800) >> 12));
            if (iVar8 < ((s32) ((((s64) (s32) uVar13) * (s64) (s32) uVar13 + 0x800) >> 12))) {
                uVar10 = func_0206902c(iVar8);
                iVar8  = func_02069098(uVar13, uVar10);
                func_01ff832c(iVar8, &stk[6], (s32 *) ((u8 *) param_1 + 0x2f4), (s32 *) ((u8 *) param_1 + 0x3e4));
            }
            bVar4 = 1;
        }
    }
    stk[9]  = data_02150330[0x4c / 4];
    stk[10] = data_02150330[0x58 / 4];
    stk[11] = data_02150330[0x64 / 4];
    stk[12] = data_02150330[0x54 / 4];
    stk[13] = data_02150330[0x60 / 4];
    stk[14] = data_02150330[0x6c / 4];
    sVar1   = *(s16 *) (*(u8 **) data_02153720 + 0x86);
    iVar8   = func_020280f8((u8 *) param_1);
    func_01ff832c(iVar8 * ((sVar1 - 60) >> 3), &stk[12], (s32 *) ((u8 *) param_1 + 0x2a0), (s32 *) ((u8 *) param_1 + 0x3d8));
    sVar1 = *(s16 *) (*(u8 **) data_02153720 + 0x88);
    iVar8 = func_020280f8((u8 *) param_1);
    func_01ff832c(iVar8 * ((10 - sVar1) >> 3), &stk[9], (s32 *) ((u8 *) param_1 + 0x3d8), (s32 *) ((u8 *) param_1 + 0x3d8));
    pObj = (Unk1 *) (*(u8 **) data_02153720);
    if ((pObj->unk_84 & 1) != 0) {
        iVar11 = (Obj *) (pObj->unk_98);
        iVar8  = pObj->unk_94;
        if ((s32) iVar11 <= 0) {
            iVar11 = (Obj *) (-(s32) iVar11);
        }
        if (iVar8 <= 0) {
            iVar8 = -iVar8;
        }
        if (iVar8 + (s32) iVar11 > 10) {
            func_02027ea8((u8 *) param_1, 1, 0x1e);
        } else {
            param_1->unk_136 = *(u16 *) (0x136 + (u8 *) param_1) + 1;
            if (param_1->unk_136 >= 0x3c) {
                param_1->unk_136 = 0;
                func_02027b00((u8 *) param_1, -0x14);
            }
            func_02027ea8((u8 *) param_1, 1, -10);
        }
    }
    if ((*(u16 *) (*(u8 **) data_02153720 + 0x84) & 1) == 0) {
        param_1->unk_128 = param_1->unk_128 + 1;
    } else {
        param_1->unk_128 = 0;
    }
    param_1->unk_12a = 0;
    iVar8            = *(s32 *) (*(u8 **) data_02153720 + 0x98);
    iVar11           = (Obj *) (*(s32 *) (*(u8 **) data_02153720 + 0x94));
    if (0 >= iVar8) {
        iVar8 = -iVar8;
    }
    if ((s32) iVar11 <= 0) {
        iVar11 = (Obj *) (-(s32) iVar11);
    }
    if ((s32) iVar11 + iVar8 > 2) {
        param_1->unk_12c = 0xc;
    } else {
        if (param_1->unk_12c != 0) {
            param_1->unk_12c = param_1->unk_12c - 1;
        }
    }
    func_0203941c((u8 *) param_1);
    if (bVar4) {
        return;
    }
    uVar12                 = *(u32 *) data_0214b484 * 0x10dcd + 1;
    *(u32 *) data_0214b484 = uVar12;
    switch ((u16) (((((u16) uVar12) * 6u) >> 16))) {
        case 0:
            func_0203e2b8((u8 *) param_1, 0x460);
            return;
        case 1:
        case 2:
            func_0203e2b8((u8 *) param_1, 0x463);
            return;
        case 3:
        case 4:
        case 5:
            func_0203e2b8((u8 *) param_1, 0x464);
            return;
        default:
            return;
    }
}
