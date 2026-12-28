#include "m2c.h"

typedef struct {
    u8 unk_00[0x2e];
    s16 unk_2e;
} Obj;
M2C_UNK func_020ad7f8(M2C_UNK);
M2C_UNK func_020ad8e4(M2C_UNK);
void func_020b0f28(M2C_UNK);
void func_020ada58(M2C_UNK);
void func_020b0ec4(Obj *arg0) {
    s16 temp_r1;

    temp_r1 = arg0->unk_2e;
    switch (temp_r1) {
        case 0:
            func_020ad8e4((s32) arg0);
            return;
        case 1:
            func_020b0f28((s32) arg0);
            return;
        case 2:
        case 3:
        default:
            break;
        case 4:
            if (func_020ad7f8((s32) arg0) == 0) {
                return;
            }
            func_020ada58((s32) arg0);
            return;
    }
}
