#include "m2c.h"

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
} Obj;
void func_020d36e0(M2C_UNK arg0);
void func_020d32b0(M2C_UNK arg0);
void func_020d2c68(M2C_UNK arg0);
void func_020d36e0(M2C_UNK);
void func_020d32b0(M2C_UNK);
void func_020d2c68(M2C_UNK);
void func_020d2c10(Obj *arg0) {
    s16 temp_r1;

    temp_r1 = arg0->unk_90;
    switch (temp_r1) {
        case 0:
            break;
        case 2:
            func_020d36e0((s32) arg0);
            return;
        case 3:
            func_020d32b0((s32) arg0);
            return;
        case 1:
            func_020d2c68((s32) arg0);
            return;
    }
}
