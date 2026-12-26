/* compiler: 1.2/base */
/* func_020e2acc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    u32 unk_04;
    s32 unk_08;
    u8 unk_0c[0x94];
    s32 unk_a0;
    s32 unk_a4;
} Unk4;

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    u32 unk_08;
    u8 unk_0c[0xc];
    s16 unk_18;
} Unk3;

typedef struct {
    u8 unk_00[0x18];
    u16 unk_18;
} Unk2;

typedef struct {
    u8 unk_00[0x86];
    s16 unk_86;
    s16 unk_88;
} Unk1;

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    u8 unk_92[0xa];
    s16 unk_9c;
    u8 unk_9e[0x8];
    s16 unk_a6;
    u8 unk_a8[0x18];
    s32 unk_c0;
    u8 unk_c4[0x150];
    s32 unk_214;
} Obj;

typedef struct {
    u32 w[4];
} Quad;
typedef struct {
    u32 w[6];
} Six;
typedef struct {
    u32 w[11];
} Eleven;
typedef struct {
    u32 w[12];
} Twelve;

extern u8 *data_0215a064;
extern u32 data_02149b5c[];
extern s32 func_02044980(s32 a);
extern void func_020a8128(u8 *p, s32 *q);
extern void func_020a7fdc(u8 *p, u32 *q);
extern void func_020afbf4(u8 *p);
extern s32 func_02068480(s32 a, s32 b);
extern void func_020f4e00(u8 *p);
extern void func_020f4b18(u8 *p);
extern void func_020b23f4(u8 *p, void *fn, u32 *b);
extern void func_020b2360(u8 *p, s32 a);
extern void func_020b2274(u8 *p);
extern void func_020f4aa4(void);
extern u64 _s32_div_f(u32 a, u32 b);
extern void func_0208d030(s32 a);

void func_020f47d4(Obj *param_1) {
    s32 sVar1;
    s32 iVar3;
    s32 iVar5;
    Unk3 *iVar7;
    Unk4 *iVar8;
    Unk2 *iVar9;
    u64 uVar10;
    u32 local_80[6];
    s32 local_68[11];
    s32 local_3c[11];

    switch (param_1->unk_90) {
        case 2:
            iVar5 = func_02044980((s32) param_1->unk_9c);
            iVar7 = (Unk3 *) (param_1->unk_214);
            func_020a8128((u8 *) param_1, (s32 *) ((u8 *) param_1 + 0xbc));
            param_1->unk_c0 = param_1->unk_c0 + 0xfffffccd;
            func_020a7fdc((u8 *) param_1, (u32 *) ((u8 *) param_1 + 200));
            {
                u8 *dstp         = (u8 *) (s32) iVar7 + 0x40;
                *(Twelve *) dstp = *(Twelve *) ((u8 *) param_1 + 0xc8);
            }
            if (iVar5 == 0) {
                break;
            }
            func_020afbf4((u8 *) param_1);
            iVar9 = (Unk2 *) (param_1->unk_214);
            func_02044980((s32) param_1->unk_9c);
            iVar3 = (s32) ((Unk1 *) data_0215a064)->unk_86;
            iVar8 = (Unk4 *) ((s32) ((Unk1 *) data_0215a064)->unk_88);
            if (iVar3 > 0) {
                iVar5 = iVar3;
            } else {
                iVar5 = -iVar3;
            }
            if (iVar5 >= 2) {
                goto call18;
            }
            if ((s32) iVar8 > 0) {
                iVar5 = (s32) iVar8;
            } else {
                iVar5 = -(s32) iVar8;
            }
            if (iVar5 < 2) {
                sVar1 = iVar9->unk_18;
                goto store18;
            }
        call18:
            sVar1 = func_02068480((s32) iVar8, iVar3);
        store18:
            iVar7->unk_18 = sVar1;
            break;
        case 3:
            func_020f4e00((u8 *) param_1);
            break;
        case 1:
            func_020f4b18((u8 *) param_1);
            break;
        case 4:
            *(Six *) local_80 = *(Six *) data_02149b18;
            func_020b23f4((u8 *) param_1, func_020f4aa4, local_80);
            iVar7                = (Unk3 *) (param_1->unk_214);
            *(Eleven *) local_68 = *(Eleven *) data_02149b5c;
            uVar10               = _s32_div_f((u32) iVar7->unk_04, iVar7->unk_08);
            iVar5                = local_68[(s32) uVar10];
            iVar3                = iVar7->unk_04 - iVar5;
            iVar7->unk_04 = iVar3;
            if (iVar7->unk_04 < 0x78000) {
                param_1->unk_a6 = 1;
            }
            if (iVar7->unk_04 < 0) {
                iVar7->unk_04 = 0;
                param_1->unk_a6   = 2;
            }
            if (iVar7->unk_04 > 0) {
                func_0208d030(iVar5);
            } else {
                func_0208d030(0);
            }
            break;
        case 5:
            func_020b2360((u8 *) param_1, 0x1000);
            iVar7                = (Unk3 *) (param_1->unk_214);
            *(Eleven *) local_3c = *(Eleven *) data_02149b5c;
            uVar10               = _s32_div_f((u32) iVar7->unk_04, iVar7->unk_08);
            iVar5                = local_3c[(s32) uVar10];
            iVar3                = iVar7->unk_04 - iVar5;
            iVar7->unk_04 = iVar3;
            if (iVar7->unk_04 < 0x78000) {
                param_1->unk_a6 = 1;
            }
            if (iVar7->unk_04 < 0) {
                iVar7->unk_04 = 0;
                param_1->unk_a6   = 2;
            }
            if (iVar7->unk_04 > 0) {
                func_0208d030(iVar5);
            } else {
                func_0208d030(0);
            }
            break;
        case 8:
            func_020b2274((u8 *) param_1);
            break;
        case 0:
            break;
    }
    iVar8                                    = (Unk4 *) (param_1->unk_214);
    uVar10                                   = _s32_div_f(iVar8->unk_04, (u32) iVar8->unk_08);
    iVar7                                    = (Unk3 *) ((s32) (uVar10 >> 32));
    iVar5                                    = 0;
    *(s32 *) (iVar8->unk_a4 + 0xc) = (s32) iVar7;
    if (param_1->unk_90 != 2 && param_1->unk_90 != 3) {
        iVar5 = (s32) iVar7 * 8;
        if (iVar5 >= iVar8->unk_08) {
            do {
                iVar5 = iVar5 - iVar8->unk_08;
            } while (iVar5 >= iVar8->unk_08);
        }
    }
    *(s32 *) (iVar8->unk_a0 + 0xc) = iVar5;
}
