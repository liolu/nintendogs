/* compiler: 1.2/base */
/* func_020a1994 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2c];
    u16 unk_2c;
} Obj;

typedef s32 s32;

extern s32 func_0208109c(u8 *p);

void func_020d3794(Obj *param_1, s32 param_2, s32 param_3) {
    s32 stk[16];
    s32 count;
    s16 *tab;
    s32 prev;
    s32 seed;
    s16 r10;
    s16 k;
    s16 i;
    s16 j;
    s32 v;
    s16 idx;

    count = 0;
    tab   = 0;
    prev  = 0;
    seed  = func_0208109c((u8 *) param_1);
    switch (param_3) {
        case 1:
            count = 3;
            tab   = data_02130bfc;
            break;
        case 2:
            count = 5;
            tab   = data_02130c18;
            break;
        case 3:
        case 4:
        case 5:
            count = 7;
            tab   = data_02130c24;
            break;
    }
    r10             = 0;
    param_1->unk_2c = param_2;
    if (param_2 <= 0) {
        return;
    }
    do {
        k = 0;
        for (i = 0; i < 16; i++) {
            stk[i] = 4;
        }
        for (j = 0; j < count; j++) {
            v = tab[j];
            if (v == prev) {
                continue;
            }
            if (prev == 2 && v == 1) {
                continue;
            }
            stk[k] = v;
            k++;
        }
        if (k > 0) {
            seed                                             = seed * 0x10dcd + 1;
            idx                                              = (s16) (u16) (((u32) (u16) k * (u16) seed) >> 16);
            *(s32 *) ((u8 *) param_1 + (u32) r10 * 4 + 0x30) = stk[idx];
            prev                                             = (s16) * (s32 *) &stk[idx];
        } else {
            *(s32 *) ((u8 *) param_1 + (u32) r10 * 4 + 0x30) = 4;
            prev                                             = (s16) * (s32 *) ((u8 *) param_1 + (u32) r10 * 4 + 0x30);
        }
        r10 = r10 + 1;
    } while (r10 < param_2);
}
