/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov004_021606d0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u8 data_ov004_0216dddc[];

typedef struct {
    u8 unk_00[0x2c5];
    u8 unk_2c5;
} Unk2;

typedef struct {
    u8 unk_00[0x36c4];
    u8 *unk_36c4;
} Unk1;

typedef struct {
    u8 unk_00[0x2];
    s16 unk_02;
} Obj;

extern s32 func_01ffdb08(s32 a);
extern u8 *func_020280d4(s32 a, s32 b);

s32 func_ov004_0215e770(s32 param_1, s32 param_2) {
    s32 iVar4;
    s32 iVar10;
    s32 i;
    s32 j;
    u8 *e;
    s32 d1;
    s32 d2;
    s32 iVar1;
    u8 uVar8;
    u8 *tab;
    Unk2 *t;

    iVar4  = func_01ffdb08((s16) ((Obj *) data_02159ec8)->unk_02);
    iVar10 = 0;
    i      = 0;
    j      = 0;
    do {
        t          = (Unk2 *) (((Unk1 *) data_ov004_0216e3e0)->unk_36c4 + i);
        t          = (Unk2 *) ((u8 *) t + 0x2000);
        t->unk_2c5 = j;
        i          = i + 1;
    } while (i < 64);
    j = 0;
    do {
        e     = func_020280d4(iVar4, (s16) j);
        tab   = data_ov004_0216dddc;
        uVar8 = tab[e[3]];
        if (uVar8 != 0) {
            d1 = e[1] - param_1;
            if (d1 <= 0) {
                d1 = -d1;
            }
            iVar1 = (s32) uVar8 >> 1;
            if (d1 <= iVar1) {
                d2 = e[2] - param_2;
                if (d2 <= 0) {
                    d2 = -d2;
                }
                if (d2 <= iVar1) {
                    iVar10     = iVar10 + 1;
                    t          = (Unk2 *) (((Unk1 *) data_ov004_0216e3e0)->unk_36c4 + j);
                    t          = (Unk2 *) ((u8 *) t + 0x2000);
                    t->unk_2c5 = 1;
                }
            }
        }
        j = j + 1;
    } while (j < 64);
    return iVar10;
}
