/* compiler: 1.2/base */
/* func_02076a44 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
#include "globals.h"

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
    s32 unk_0c;
} Unk6;

typedef struct {
    u8 unk_00[0x2];
    s16 unk_02;
} Unk5;

typedef struct {
    u8 unk_00[0x20];
    s16 unk_20;
    s16 unk_22;
    u8 unk_24[0x8];
    u16 unk_2c;
    u16 unk_2e;
} Unk4;

typedef struct {
    u8 unk_00[0x94];
    u32 unk_94;
    u32 unk_98;
    u32 unk_9c;
} Unk3;

typedef struct {
    u8 unk_00[0x4];
    u32 unk_04;
    u32 unk_08;
    u32 unk_0c;
    u32 unk_10;
    u32 unk_14;
    u8 unk_18[0x4];
    u16 unk_1c;
    u16 unk_1e;
    u16 unk_20;
    u16 unk_22;
    u32 unk_24;
    u32 unk_28;
} Unk2;

typedef struct {
    u8 unk_00[0xa];
    u16 unk_0a;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    u32 unk_08;
    u8 unk_0c[0x10];
    s32 unk_1c;
    u8 unk_20[0x70];
    u8 unk_90;
    u8 unk_91[0x1c];
    u8 unk_ad;
    u8 unk_ae[0x2];
    u8 *unk_b0;
    u8 unk_b4[0x24];
    s32 unk_d8;
    u8 unk_dc[0x14];
    s32 unk_f0;
} Obj;

extern u8 data_021510c0[];
extern u8 data_02150e58[];

extern void func_0207782c(s32 a, u32 *b, s32 c);

void func_02076b9c(Obj *param_1, s32 param_2, Unk2 *param_3, u32 param_4) {
    Unk4 *puVar6;
    u32 uVar2;
    s32 cVar7;
    u32 local_34[7];
    u32 v3;
    Unk6 *iVar3;
    Unk1 *iVar5;
    u32 *puVar4;
    u8 *b4;
    u32 off;
    u32 stride;
    u32 qq;

    param_1->unk_ad  = (u8) param_4;
    param_1->unk_08    = param_1->unk_08 | 8;
    param_1->unk_b0 = (u8 *) param_1 + 0xf4;
    cVar7                     = (param_1->unk_1c != 0) ? param_1->unk_90 : 0;
    if (cVar7 == 1) {
        param_1->unk_08 = param_1->unk_08 & 0xffffffbf;
        ((void (*)(u8 *))(param_1->unk_1c))((u8 *) param_1);
        cVar7 = (param_1->unk_1c != 0) ? param_1->unk_90 : 0;
        uVar2 = param_1->unk_08 & 0x40;
    } else {
        uVar2 = 0;
    }
    if (uVar2 == 0) {
        iVar3 = (Unk6 *) (*(s32 *) (param_1->unk_04 + 0x38));
        if ((s32) iVar3 == 0) {
            goto main_path;
        }
        if ((param_1->unk_08 & 0x80) != 0) {
            goto main_path;
        }
        puVar6 = (Unk4 *) ((u8 *) (param_4 * 0x38 + (s32) iVar3));
        goto store_puVar6;
    main_path:
        if ((param_2 == 0x20 || param_2 == 0x40) &&
            ((1u << (param_4 & 0x1f)) & *(u32 *) ((u8 *) param_1 + (param_4 >> 5) * 4 + 0xbc)) != 0) {
            if ((s32) iVar3 != 0) {
                puVar6 = (Unk4 *) ((u8 *) (param_4 * 0x38 + (s32) iVar3));
            } else {
                puVar6 = (Unk4 *) (data_021510c0 + param_4 * 0x38);
            }
        } else {
            if ((s32) iVar3 != 0) {
                *(u32 *) ((u8 *) param_1 + 0xbc + (param_4 >> 5) * 4) =
                    *(u32 *) ((u8 *) param_1 + 0xbc + (param_4 >> 5) * 4) | (1u << (param_4 & 0x1f));
                puVar6 = (Unk4 *) ((u8 *) (param_4 * 0x38 + *(s32 *) (param_1->unk_04 + 0x38)));
            } else {
                if (param_2 == 0x40) {
                    *(u32 *) ((u8 *) param_1 + 0xbc + (param_4 >> 5) * 4) =
                        *(u32 *) ((u8 *) param_1 + 0xbc + (param_4 >> 5) * 4) | (1u << (param_4 & 0x1f));
                    puVar6 = (Unk4 *) (data_021510c0 + param_4 * 0x38);
                } else {
                    puVar6 = (Unk4 *) ((u8 *) param_1 + 0xf4);
                }
            }
            *(u32 *) (u8 *) puVar6 = 0;
            iVar5           = (Unk1 *) (param_1->unk_d8);
            b4              = (u8 *) ((s32) iVar5 + 4);
            off             = iVar5->unk_0a;
            stride          = *(u16 *) (b4 + off);
            qq              = *(u32 *) (b4 + off + stride * param_4 + 4);
            if (*(u16 *) ((s32) iVar5 + qq + 30) & 0x20) {
                *(u32 *) (u8 *) puVar6 = *(u32 *) (u8 *) puVar6 | 0x20;
            }
            uVar2               = ((u32 *) data_02129108)[(param_3->unk_1e >> 6) & 7];
            ((u32 *) (u8 *) puVar6)[1] = ((Unk3 *) data_02150e58)->unk_94 & ~uVar2 | param_3->unk_04 & uVar2;
            uVar2               = ((u32 *) data_02129108)[(param_3->unk_1e >> 9) & 7];
            ((u32 *) (u8 *) puVar6)[2] = ((Unk3 *) data_02150e58)->unk_98 & ~uVar2 | param_3->unk_08 & uVar2;
            ((u32 *) (u8 *) puVar6)[3] = ((Unk3 *) data_02150e58)->unk_9c & ~param_3->unk_10 |
                                  param_3->unk_0c & param_3->unk_10;
            ((u32 *) (u8 *) puVar6)[4] = param_3->unk_14;
            ((u32 *) (u8 *) puVar6)[5] = param_3->unk_1c;
            if ((param_3->unk_1e & 1) != 0) {
                puVar4 = (u32 *) ((s32) param_3 + 0x2c);
                if ((param_3->unk_1e & 2) == 0) {
                    ((u32 *) (u8 *) puVar6)[6] = puVar4[0];
                    ((u32 *) (u8 *) puVar6)[7] = puVar4[1];
                    puVar4              = puVar4 + 2;
                } else {
                    *(u32 *) (u8 *) puVar6 = *(u32 *) (u8 *) puVar6 | 1;
                }
                if ((param_3->unk_1e & 4) == 0) {
                    puVar6->unk_20 = *(s16 *) puVar4;
                    puVar6->unk_22 = ((Unk5 *) puVar4)->unk_02;
                    puVar4                   = puVar4 + 1;
                } else {
                    *(u32 *) (u8 *) puVar6 = *(u32 *) (u8 *) puVar6 | 2;
                }
                if ((param_3->unk_1e & 8) == 0) {
                    ((u32 *) (u8 *) puVar6)[9]  = puVar4[0];
                    ((u32 *) (u8 *) puVar6)[10] = puVar4[1];
                } else {
                    *(u32 *) (u8 *) puVar6 = *(u32 *) (u8 *) puVar6 | 4;
                }
                *(u32 *) (u8 *) puVar6 = *(u32 *) (u8 *) puVar6 | 8;
            }
            iVar3 = (Unk6 *) (param_1->unk_04);
            if (iVar3->unk_08 != 0 && ((1u << (param_4 & 0x1f)) & *(u32 *) ((s32) iVar3 + (param_4 >> 5) * 4 + 0x3c)) != 0) {
                ((void (*)(u8 *, s32, u32))(iVar3->unk_0c))((u8 *) puVar6, iVar3->unk_08, param_4);
            }
            if ((*(u32 *) (u8 *) puVar6 & 0x18) != 0) {
                puVar6->unk_2c = param_3->unk_20;
                puVar6->unk_2e = param_3->unk_22;
                ((u32 *) (u8 *) puVar6)[0xc]    = param_3->unk_24;
                ((u32 *) (u8 *) puVar6)[0xd]    = param_3->unk_28;
            }
        }
    store_puVar6:
        param_1->unk_b0 = (u8 *) puVar6;
    }
    if (cVar7 == 2) {
        param_1->unk_08 = param_1->unk_08 & 0xffffffbf;
        ((void (*)(u8 *))(param_1->unk_1c))((u8 *) param_1);
        cVar7 = (param_1->unk_1c != 0) ? param_1->unk_90 : 0;
        uVar2 = param_1->unk_08 & 0x40;
    } else {
        uVar2 = 0;
    }
    if (uVar2 == 0) {
        puVar6 = (Unk4 *) (param_1->unk_b0);
        v3     = ((u32 *) (u8 *) puVar6)[3];
        if ((v3 & 0x1f0000) != 0) {
            if ((*(u32 *) (u8 *) puVar6 & 0x20) != 0) {
                ((u32 *) (u8 *) puVar6)[3] = v3 & ~0x1f0000;
            }
            param_1->unk_08 = param_1->unk_08 & 0xfffffffd;
            if ((param_1->unk_08 & 0x100) == 0) {
                local_34[0] = 0x293130;
                local_34[1] = ((u32 *) (u8 *) puVar6)[1];
                local_34[2] = ((u32 *) (u8 *) puVar6)[2];
                local_34[3] = ((u32 *) (u8 *) puVar6)[3];
                local_34[4] = 0x2b2a;
                local_34[5] = ((u32 *) (u8 *) puVar6)[4];
                local_34[6] = ((u32 *) (u8 *) puVar6)[5];
                func_0207782c((s32) local_34[0], local_34 + 1, 6);
                if ((*(u32 *) (u8 *) puVar6 & 0x18) != 0) {
                    ((void (*)(u8 *))(param_1->unk_f0))((u8 *) puVar6);
                }
            }
        } else {
            param_1->unk_08 = param_1->unk_08 | 2;
        }
    }
    if (cVar7 != 3) {
        return;
    }
    param_1->unk_08 = param_1->unk_08 & 0xffffffbf;
    ((void (*)(u8 *))(param_1->unk_1c))((u8 *) param_1);
}
