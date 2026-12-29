#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    u8 unk_04[0x8];
    s16 unk_0c;
} Obj;
void func_020f309c(M2C_UNK, u8, M2C_UNK);
u8 *func_0210203c(s16, u8);

void func_0212310c(Obj *arg0) {
    s32 i;
    s32 j;
    s32 v;
    u8 *row;
    u8 *idx;

    row = &data_021327b0[0][0];
    for (i = 0; i < 4; i++, row += 3) {
        for (j = 0; j < 3; j++) {
            func_020f309c(2, row[j], 0);
        }
    }
    if ((u32) (arg0->unk_00 - 6) > 2) {
        return;
    }
    idx = data_02132798;
    row = &data_021327b0[0][0];
    for (i = 0; i < 4; i++, idx++, row += 3) {
        v = *(s16 *) (func_0210203c(arg0->unk_0c, *idx) + 0x14);
        if (v >= 1 && v <= 3) {
            v -= 1;
            func_020f309c(2, row[(u32) v], 1);
        }
    }
}
