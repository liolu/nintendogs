#include "m2c.h"

typedef struct {
    u8 unk_00[0x2e];
    s16 unk_2e;
} Obj;
M2C_UNK func_020ad690(M2C_UNK);
M2C_UNK func_020ad77c(M2C_UNK);
void func_020b8220(M2C_UNK);
void func_020ad8f0(M2C_UNK);
void func_020b81bc(Obj *arg0) {
    s16 temp_r1;

    temp_r1 = arg0->unk_2e;
    switch (temp_r1) {
        case 0:
            func_020ad77c((s32) arg0);
            return;
        case 1:
            func_020b8220((s32) arg0);
            return;
        case 2:
        case 3:
        default:
            break;
        case 4:
            if (func_020ad690((s32) arg0) == 0) {
                return;
            }
            func_020ad8f0((s32) arg0);
            return;
    }
}
