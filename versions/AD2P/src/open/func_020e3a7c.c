#include "m2c.h"

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
} Obj;
void func_020e4130(M2C_UNK);
void func_020e3efc(M2C_UNK);
void func_020e3ad4(M2C_UNK);
void func_020e3a7c(Obj *arg0) {
    s16 temp_r1;

    temp_r1 = arg0->unk_90;
    switch (temp_r1) {
        case 0:
            break;
        case 2:
            func_020e4130((s32) arg0);
            return;
        case 3:
            func_020e3efc((s32) arg0);
            return;
        case 1:
            func_020e3ad4((s32) arg0);
            return;
    }
}
