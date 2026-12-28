#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2];
    u8 unk_02;
} Obj;

typedef struct {
    s32 w0;
    s32 w1;
} Pair;

typedef struct {
    u8 unk_00[0x184];
    s32 arr1[3];
    Pair arr2[1];
} Ctx;

s32 func_020ec948(Obj *arg0) {
    Ctx *ctx;
    u8 idx;

    if (((Ctx *) data_0215ec88)->arr1[arg0->unk_02] != 0) {
        return 0;
    }
    ((Ctx *) data_0215ec88)->arr1[arg0->unk_02] = 1;
    ctx                                         = *(Ctx *volatile *) &data_0215ec88;
    idx                                         = *(volatile u8 *) ((u8 *) (u32 *) arg0 + 2);
    *(Pair *) ((u8 *) ctx + 0x190 + idx * 8)    = *(Pair *) (u32 *) arg0;
    return 1;
}
