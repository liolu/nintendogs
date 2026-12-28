/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov004_0216e2c4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_ov004_021700b0[];

typedef struct {
    u8 unk_00[0x8e];
    s8 unk_8e;
    u8 unk_8f[0x4];
    u8 unk_93;
    u8 unk_94[0xbe];
    s16 unk_152;
    u8 unk_154[0x118];
    s32 unk_26c;
    u32 unk_270;
    u32 unk_274;
    u8 unk_278[0x20c];
    u32 unk_484;
} Obj;

typedef struct {
    u16 h[5];
} T5;

extern u8 data_0214f384[];
extern u8 data_0215928c[];
extern s16 data_021267f4[];

s32 func_0203b3cc(u8 *p);
u32 func_02028124(u8 *p);
u32 func_02028130(u8 *p);
s16 func_02068868(s32 a, s32 b);
s32 func_0203541c(u8 *p);

static inline s32 Rnd12(void) {
    u32 *pg;
    u32 v;
    pg  = *(u32 **) data_0214f384;
    v   = *pg * 0x10dcd + 1;
    *pg = v;
    return (s16) (u16) (v & 0xfff);
}

void func_ov004_0216c364(u8 *param_1) {
    u16 local_30[5];
    u8 *pP;
    s32 iVar9;
    u32 uVar8;
    u32 uVar11;
    s32 iVar5;
    s16 sVar7;
    s32 iVar10;
    s32 t26c;
    s64 w64;
    s64 c64;
    s32 j;

    *(T5 *) local_30 = *(T5 *) data_ov004_021700b0;
    iVar10           = ((Obj *) param_1)->unk_8e;
    if (func_0203b3cc(param_1) != 0) {
        switch (iVar10) {
            case 0:
            case 1:
            case 2:
                iVar10 = 1;
                break;
            case 3:
            case 4:
                iVar10 = 4;
                break;
            default:
                break;
        }
    }
    pP          = *(u8 **) data_0214f384;
    uVar8       = *(u32 *) pP * 0x10dcd + 1;
    *(u32 *) pP = uVar8;
    uVar11      = local_30[iVar10];
    if ((u16) ((uVar11 * (u16) uVar8) >> 16) == 0) {
        ((Obj *) param_1)->unk_93 = (u8) (3);
    }
    iVar9                      = Rnd12();
    ((Obj *) param_1)->unk_26c = (u32) (((s64) iVar9 * (u32) 0x5000 + 0x800) >> 12) + 0x5000;
    switch (((Obj *) param_1)->unk_152) {
        default:
            uVar8                      = func_02028124(param_1);
            ((Obj *) param_1)->unk_484 = (u32) (((s64) (s32) uVar8 * (u32) 0x130 + 0x800) >> 12);
            break;
        case 0x12:
            uVar8                      = func_02028124(param_1);
            ((Obj *) param_1)->unk_484 = (u32) (((s64) (s32) uVar8 * (u32) 0x220 + 0x800) >> 12);
            break;
        case 0x13:
            t26c                       = ((Obj *) param_1)->unk_26c;
            ((Obj *) param_1)->unk_26c = t26c + 0xa000;
            uVar8                      = func_02028124(param_1);
            ((Obj *) param_1)->unk_484 = (u32) (((s64) (s32) uVar8 * (u32) 800 + 0x800) >> 12);
            break;
        case 0x14:
            ((Obj *) param_1)->unk_93  = (u8) (0);
            t26c                       = ((Obj *) param_1)->unk_26c;
            ((Obj *) param_1)->unk_26c = t26c + 0x14000;
            uVar8                      = func_02028124(param_1);
            ((Obj *) param_1)->unk_484 = (u32) (((s64) (s32) uVar8 * (u32) 0x3cf + 0x800) >> 12);
            break;
        case 0x15:
            ((Obj *) param_1)->unk_93  = (u8) (0);
            t26c                       = ((Obj *) param_1)->unk_26c;
            ((Obj *) param_1)->unk_26c = t26c + 0x14000;
            uVar8                      = func_02028124(param_1);
            ((Obj *) param_1)->unk_484 = (u32) (((s64) (s32) uVar8 * (u32) 0x579 + 0x800) >> 12);
            break;
        case 0x16:
            ((Obj *) param_1)->unk_93  = (u8) (0);
            t26c                       = ((Obj *) param_1)->unk_26c;
            ((Obj *) param_1)->unk_26c = t26c + 0x14000;
            uVar8                      = func_02028124(param_1);
            ((Obj *) param_1)->unk_484 = (u32) (((s64) (s32) uVar8 * (u32) 0x880 + 0x800) >> 12);
            break;
    }
    switch (iVar10) {
        case 0:
            do {
                s64 lv;
                lv                         = (s64) Rnd12() * 0x7000 + 0x800;
                ((Obj *) param_1)->unk_270 = (u32) (lv >> 12) - 0x2000;
                lv                         = (s64) Rnd12() * 0x4000 + 0x800;
                ((Obj *) param_1)->unk_274 = (u32) (lv >> 12) - 0x3000;
            } while (0);
            break;
        case 1:
            do {
                s64 lv;
                lv                         = (s64) Rnd12() * 0x7000 + 0x800;
                ((Obj *) param_1)->unk_270 = (u32) (lv >> 12) - 0x2000;
                lv                         = (s64) Rnd12() * 0x6000 + 0x800;
                ((Obj *) param_1)->unk_274 = (u32) (lv >> 12) - 0x5000;
            } while (0);
            break;
        case 2:
            do {
                s64 lv;
                lv                         = (s64) Rnd12() * 0x7000u + 0x800;
                ((Obj *) param_1)->unk_270 = (u32) (lv >> 12) - 0x2000;
                lv                         = (s64) Rnd12() * 0x4000u + 0x800;
                ((Obj *) param_1)->unk_274 = (u32) (lv >> 12) - 0x3000;
            } while (0);
            break;
        case 3:
            do {
                s64 lv;
                lv                         = (s64) Rnd12() * 28672 + 0x800;
                ((Obj *) param_1)->unk_270 = (u32) (lv >> 12) - 0x2000;
                lv                         = (s64) Rnd12() * 16384 + 0x800;
                ((Obj *) param_1)->unk_274 = (u32) (lv >> 12) - 0x3000;
            } while (0);
            break;
        case 4:
            do {
                s64 lv;
                lv                         = (s64) Rnd12() * 28672u + 0x800;
                ((Obj *) param_1)->unk_270 = (u32) (lv >> 12) - 0x2000;
                lv                         = (s64) Rnd12() * 24576u + 0x800;
                ((Obj *) param_1)->unk_274 = (u32) (lv >> 12) - 0x5000;
            } while (0);
            break;
    }
    iVar10                     = func_02028124(param_1);
    ((Obj *) param_1)->unk_26c = (u32) (((s64) ((Obj *) param_1)->unk_26c * iVar10 + 0x800) >> 12);
    ((Obj *) param_1)->unk_270 = (u32) (((s64) (s32) ((Obj *) param_1)->unk_270 * iVar10 + 0x800) >> 12);
    ((Obj *) param_1)->unk_274 = (u32) (((s64) (s32) ((Obj *) param_1)->unk_274 * iVar10 + 0x800) >> 12);
    iVar9                      = (s32) ((Obj *) param_1)->unk_274;
    iVar10                     = ((Obj *) param_1)->unk_26c;
    uVar8                      = func_02028130(param_1);
    uVar8 = *(s32 *) (*(u8 **) data_0215928c + 0xc) - (u32) ((((s64) (s32) uVar8 * (u32) 0x14cc) + 0x800) >> 12);
    w64   = (s32) uVar8;
    if ((s32) (((s64) iVar10 * iVar10 + 0x800) >> 12) + (s32) (((s64) iVar9 * iVar9 + 0x800) >> 12) >
        (s32) (((w64 * w64) + 0x800) >> 12)) {
        sVar7                      = func_02068868(((Obj *) param_1)->unk_26c, (s32) ((Obj *) param_1)->unk_274);
        j                          = ((s32) sVar7 >> 4) * 2;
        c64                        = data_021267f4[j];
        ((Obj *) param_1)->unk_26c = (u32) ((w64 * c64 + 0x800) >> 12);
        c64                        = data_021267f4[j + 1];
        ((Obj *) param_1)->unk_274 = (u32) ((w64 * c64 + 0x800) >> 12);
    }
    iVar5 = func_0203541c(param_1);
    if (iVar5 == 0) {
        return;
    }
    iVar10 = func_02028124(param_1);
    if ((s32) ((Obj *) param_1)->unk_270 < iVar10 * 2) {
        ((Obj *) param_1)->unk_270 = iVar10 * 2;
    }
}
