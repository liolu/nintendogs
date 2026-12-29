#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8d];
    s8 unk_8d;
    u8 unk_8e[0x3fa];
    s32 unk_488;
} Obj;
s32 func_02027904(M2C_UNK, M2C_UNK);                /* extern */
s64 func_02081488();
void func_02081518();
s32 func_020ba234();
void func_020ba250();
void func_020b9dac();
s32 func_02026dac(Obj *arg0) {
    u16 v = *data_0215b87c;

    if (v == 1) {
        return 0;
    }
    if (v == 4) {
        return 0;
    }
    if (v == 2) {
        return 0;
    }
    if (v == 0x8004) {
        return 0;
    }
    if (v == 0x11) {
        return 0;
    }
    return arg0->unk_488 > data_ov003_0219a5c8[arg0->unk_8d];
}
