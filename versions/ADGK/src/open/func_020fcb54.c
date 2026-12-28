#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    u8 unk_04[0x8];
    s16 unk_0c;
} Obj;
void func_02114cec(M2C_UNK, u8, M2C_UNK);
u8 *func_02093960(s16, u8);

void func_020fcb54(Obj *arg0) {
    s32 i;
    s32 j;
    s32 v;
    u8 *row;
    u8 *idx;

    row = &data_021355f0[0][0];
    for (i = 0; i < 4; i++, row += 3) {
        for (j = 0; j < 3; j++) {
            func_02114cec(2, row[j], 0);
        }
    }
    if ((u32) (arg0->unk_00 - 6) > 2) {
        return;
    }
    idx = data_021355d8;
    row = &data_021355f0[0][0];
    for (i = 0; i < 4; i++, idx++, row += 3) {
        v = *(s16 *) (func_02093960(arg0->unk_0c, *idx) + 0x14);
        if (v >= 1 && v <= 3) {
            v -= 1;
            func_02114cec(2, row[(u32) v], 1);
        }
    }
}
