/* compiler: 1.2/base */
/* func_020db838 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x10];
    s32 unk_10;
} Unk3;

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Unk2;

typedef struct {
    u8 unk_00[0x214];
    u8 *unk_214;
} Unk1;

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
} Obj;

void func_020c53b0(Unk1 *param_1, Obj *param_2, Unk2 *param_3, s32 param_4) {
    s32 a     = param_2->unk_08;
    Unk3 *iv3 = (Unk3 *) (param_1->unk_214);
    s32 r;
    s32 t;
    if (a <= 0) {
        a = -a;
    }
    if (param_4 <= 0) {
        param_4 = -param_4;
    }
    if (a < data_02144c10) {
        r = 0;
    } else if (param_4 > data_02144be8) {
        r = 12;
    } else {
        t = param_3->unk_04;
        if (t < data_02144c04) {
            r = 11;
        } else if (t < data_02144c08) {
            if (a < data_02144bf4) {
                r = 10;
            } else if (a < data_02144bf0) {
                r = 9;
            } else {
                r = 8;
            }
        } else if (t < data_02144c0c) {
            if (a < data_02144bec) {
                r = 7;
            } else if (a < data_02144c8c) {
                r = 6;
            } else if (t > data_02144c00) {
                r = 4;
            } else {
                r = 5;
            }
        } else if (a < data_02144bf8) {
            r = 1;
        } else if (a < data_02144c54) {
            r = 2;
        } else {
            r = 3;
        }
    }
    switch (r) {
        case 0:
            iv3->unk_10 = 0;
            return;
        case 1:
            iv3->unk_10 = 3;
            return;
        case 2:
            iv3->unk_10 = 5;
            return;
        case 3:
            iv3->unk_10 = 6;
            return;
        case 4:
            iv3->unk_10 = 5;
            return;
        case 5:
            iv3->unk_10 = 7;
            return;
        case 6:
            iv3->unk_10 = 4;
            return;
        case 7:
            iv3->unk_10 = 2;
            return;
        case 8:
            iv3->unk_10 = 8;
            return;
        case 9:
            iv3->unk_10 = 9;
            return;
        case 10:
            iv3->unk_10 = 2;
            return;
        case 11:
            iv3->unk_10 = 1;
            return;
        case 12:
            iv3->unk_10 = 2;
            return;
        default:
            return;
    }
}
