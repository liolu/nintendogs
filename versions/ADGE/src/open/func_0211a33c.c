#include "m2c.h"

typedef struct {
    u8 unk_00[0x2e];
    s16 unk_2e;
} Obj;
M2C_UNK func_02116cb4(M2C_UNK);
M2C_UNK func_02116da0(M2C_UNK);
void func_0211a3a0(M2C_UNK);
void func_02116f14(M2C_UNK);
void func_0211a33c(Obj *arg0) {
    s16 temp_r1;

    temp_r1 = arg0->unk_2e;
    switch (temp_r1) {
        case 0:
            func_02116da0((s32) arg0);
            return;
        case 1:
            func_0211a3a0((s32) arg0);
            return;
        case 2:
        case 3:
        default:
            break;
        case 4:
            if (func_02116cb4((s32) arg0) == 0) {
                return;
            }
            func_02116f14((s32) arg0);
            return;
    }
}
