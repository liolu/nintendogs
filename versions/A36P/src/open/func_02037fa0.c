#include "m2c.h"

#include "globals.h"

extern u8 data_02136a14[];

typedef struct {
    u8 unk_00[0x148];
    s16 unk_148;
    u8 unk_14a[0x89e];
    s32 unk_9e8;
} Unk1;

typedef struct {
    u8 unk_00[0x6];
    u16 unk_06;
} Obj;
extern void *data_02159428;
void func_02037fa0(Unk1 *arg0, s32 arg1) {
    s32 l = *(s32 *) (((u8 *) data_0213b9fc) + ((Obj *) data_02159428)->unk_06 * 4);
    s32 v = M2C_FIELD(arg0->unk_9e8, s32 *, 0xC);
    s16 i;
    s8 *p;
    s16 idx;
    s16 x;

    if (v < 0xCCD) {
        idx = 0;
    } else if (v <= 0x119A) {
        idx = 1;
    } else {
        idx = 2;
    }
    p = (s8 *) (data_02136a14 + l * 0x24 + idx * 0xC);
#pragma opt_strength_reduction off
    for (i = 5; i > 0; i--) {
        x = *(s16 *) (p + i * 2);
        if (x >= 0 && x <= arg1) {
            break;
        }
    }
    arg0->unk_148 = i + 0x11;
}
