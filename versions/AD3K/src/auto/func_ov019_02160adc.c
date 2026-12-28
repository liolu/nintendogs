/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov019_02162a3c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x1e];
    s16 unk_1e;
    u8 unk_20[0x8];
    s16 unk_28;
    u8 unk_2a[0x2];
    s16 unk_2c;
} Unk3;

typedef struct {
    u8 unk_00[0x1e];
    s16 unk_1e;
    u8 unk_20[0x8];
    s16 unk_28;
    u8 unk_2a[0x2];
    s16 unk_2c;
} Unk2;

typedef struct {
    u8 unk_00;
    u8 unk_01;
    u8 unk_02[0x1e];
    u16 unk_20;
    u8 unk_22[0x2];
    u32 unk_24;
    u32 unk_28;
    u32 unk_2c;
} Unk1;

typedef struct {
    u8 unk_00[0x1c];
    s16 unk_1c;
    u8 unk_1e[0xe];
    s16 unk_2c;
    u8 unk_2e[0xe];
    u32 unk_3c;
    u32 unk_40;
    u32 unk_44;
    u32 unk_48;
    u32 unk_4c;
    u32 unk_50;
    u32 unk_54;
    u32 unk_58;
    u32 unk_5c;
    u32 unk_60;
    u32 unk_64;
    u32 unk_68;
    u8 unk_6c[0x40];
    u32 unk_ac;
} Obj;

extern void *func_020869ec(u32 p, int a);
extern u8 *func_ov019_0215fbd8(int p);
extern u8 *func_ov019_021640a0(void);

void func_ov019_02160adc(Obj *param_1, u32 param_2) {
    s32 k;
    s32 k4;
    Unk3 *iVar7;
    s16 v44;
    u32 *puVar4;
    Unk1 *iVar2;
    Unk2 *iVar3;
    s32 iVar5;
    u32 *p;

    p               = (u32 *) func_020869ec(param_2, 12);
    param_1->unk_ac = (u32) p;
    puVar4          = (u32 *) param_1->unk_ac;
    if (puVar4 != 0) {
        puVar4[0] = 0;
        puVar4[1] = 0;
        puVar4[2] = 0;
    }
    iVar2 = (Unk1 *) ((s32) func_ov019_0215fbd8((int) param_1));
    if ((s32) iVar2 != 0) {
        iVar2->unk_24 = 0x40;
        iVar2->unk_28 = 0x800;
        iVar2->unk_2c = 0x40;
    }
    iVar2 = (Unk1 *) ((s32) func_ov019_0215fbd8((int) param_1));
    if ((s32) iVar2 != 0) {
        iVar2->unk_20 = iVar2->unk_20 & ~1;
        iVar2->unk_01 &= ~1;
    }
    param_1->unk_3c = 0;
    param_1->unk_40 = 0x1000;
    param_1->unk_44 = 0;
    param_1->unk_48 = 0x1000;
    param_1->unk_4c = 0;
    param_1->unk_50 = 0;
    param_1->unk_54 = 0;
    param_1->unk_58 = 0;
    param_1->unk_5c = 0x1000;
    param_1->unk_60 = 0;
    param_1->unk_64 = 0xfffff000;
    param_1->unk_68 = 0;
    iVar5           = (s16) param_1->unk_1c;
    (void) v44;
    k = (s16) (iVar5 + (s16) (iVar5 + 1));
    if (k < 0 || k >= 50) {
        iVar3 = (Unk2 *) 0;
    } else {
        iVar3 = (Unk2 *) ((s32) func_ov019_021640a0());
        iVar3 = (Unk2 *) (*(s32 *) ((s32) iVar3 + k * 4 + 4));
    }
    if ((s32) iVar3 != 0) {
        {
            v44 = param_1->unk_2c;
            if ((s32) iVar3 != 0) {
                iVar3->unk_2c = v44;
            }
        }
        iVar3->unk_28 = 10;
        iVar3->unk_1e = 1;
    }
    k = (s16) (param_1->unk_1c + (s16) (iVar5 + 2));
    if (k < 0 || k >= 50) {
        iVar3 = (Unk2 *) 0;
    } else {
        iVar3 = (Unk2 *) ((s32) func_ov019_021640a0());
        iVar3 = (Unk2 *) (*(s32 *) ((s32) iVar3 + k * 4 + 4));
    }
    if ((s32) iVar3 != 0) {
        {
            v44 = param_1->unk_2c;
            if ((s32) iVar3 != 0) {
                iVar3->unk_2c = v44;
            }
        }
        iVar3->unk_28 = 11;
        iVar3->unk_1e = 1;
    }
    k = (s16) (param_1->unk_1c + (s16) (iVar5 + 3));
    if (k < 0 || k >= 50) {
        iVar3 = (Unk2 *) 0;
    } else {
        iVar3 = (Unk2 *) ((s32) func_ov019_021640a0());
        iVar3 = (Unk2 *) (*(s32 *) ((s32) iVar3 + k * 4 + 4));
    }
    if ((s32) iVar3 != 0) {
        {
            v44 = param_1->unk_2c;
            if ((s32) iVar3 != 0) {
                iVar3->unk_2c = v44;
            }
        }
        iVar3->unk_28 = 12;
        iVar3->unk_1e = 1;
    }
    k4 = (s16) (param_1->unk_1c + (s16) (iVar5 + 4));
    if (k4 < 0 || k4 >= 50) {
        iVar7 = (Unk3 *) 0;
    } else {
        iVar7 = (Unk3 *) ((s32) func_ov019_021640a0());
        iVar7 = (Unk3 *) (*(s32 *) ((s32) iVar7 + k4 * 4 + 4));
    }
    if ((s32) iVar7 != 0) {
        {
            v44 = param_1->unk_2c;
            if ((s32) iVar7 != 0) {
                iVar7->unk_2c = v44;
            }
        }
        iVar7->unk_28 = 13;
        iVar7->unk_1e = 1;
    }
}
