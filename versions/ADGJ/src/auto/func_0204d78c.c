/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_loop_invariants off" -pragma "opt_common_subs off" */
/* func_02044134 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 pad_0[0x1];
    u8 unk_01;
} Unk1;

typedef struct {
    u8 pad_0[0x26];
    u16 unk_26;
    u8 pad_28[0x6];
} Obj;

void func_0204d78c(u32 *param_1, s32 param_2, s32 param_3, u16 *param_4, u8 *param_5) {
    Unk1 *pb;
    s16 idx;
    s16 mx;
    s16 i;
    s16 z;
    s32 j;
    s32 k;
    u8 *base;
    Obj *ent;
    u32 uVar8;
    u16 uVar2;
    s16 v;

    pb  = (Unk1 *) param_5;
    idx = 0;
    mx  = idx;
    i   = idx;
    z   = idx;
    do {
        ((s16 *) param_4)[i] = z;
        i                    = (s16) (i + 1);
    } while (i < 10);
    base = data_02133038 + param_3 * 0x17c + param_2 * 2;
    j    = z;
    do {
        ent        = (Obj *) (base + j * 76);
        uVar2      = ent->unk_26;
        uVar8      = *param_1 * 0x10dcd + 1;
        *param_1   = uVar8;
        param_4[j] = (u16) (*(u16 *) (base + j * 76) + (u16) (((u32) uVar2 * (u16) uVar8) >> 16));
        v          = ((s16 *) param_4)[j];
        if (v > mx) {
            mx  = v;
            idx = (s16) j;
        }
        j = (s16) (j + 1);
    } while (j < 5);
    k = 5;
    do {
        s32 t      = k - 5;
        uVar2      = *(u16 *) (data_02132bb0 + idx * 16 + t * 2 + 8);
        uVar8      = *param_1 * 0x10dcd + 1;
        *param_1   = uVar8;
        param_4[k] = (u16) (*(u16 *) (data_02132bb0 + idx * 16 + t * 2) + (u16) (((u32) uVar2 * (u16) uVar8) >> 16));
        k          = (s16) (k + 1);
    } while (k < 9);
    switch (idx) {
        case 0:
            pb->unk_01 = (u8) 1;
            {
                *(u8 *) (u8 *) pb = (u8) 0;
                return;
            }
        case 1: {
            u32 zz     = 0;
            pb->unk_01 = (u8) zz;
            {
                *(u8 *) (u8 *) pb = (u8) zz;
                return;
            }
        }
        case 2:
            pb->unk_01 = (u8) 23;
            {
                *(u8 *) (u8 *) pb = (u8) 0;
                return;
            }
        case 3:
            pb->unk_01 = (u8) 22;
            {
                *(u8 *) (u8 *) pb = (u8) 0;
                return;
            }
        case 4:
            pb->unk_01 = (u8) 21;
            {
                *(u8 *) (u8 *) pb = (u8) 0;
                return;
            }
        default: {
            u32 zz     = 0;
            pb->unk_01 = (u8) zz;
            {
                *(u8 *) (u8 *) pb = (u8) zz;
                return;
            }
        }
    }
}
