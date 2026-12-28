#include "m2c.h"

typedef struct {
    u8 unk_00[0x2e];
    s16 unk_2e;
} Obj;
M2C_UNK func_02095524(M2C_UNK);
M2C_UNK func_02095610(M2C_UNK);
void func_02098c10(M2C_UNK);
void func_02095784(M2C_UNK);
void func_02098bac(Obj *arg0) {
    s16 temp_r1;

    temp_r1 = arg0->unk_2e;
    switch (temp_r1) {
        case 0:
            func_02095610((s32) arg0);
            return;
        case 1:
            func_02098c10((s32) arg0);
            return;
        case 2:
        case 3:
        default:
            break;
        case 4:
            if (func_02095524((s32) arg0) == 0) {
                return;
            }
            func_02095784((s32) arg0);
            return;
    }
}
