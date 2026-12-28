#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8d];
    s8 unk_8d;
    u8 unk_8e[0x3fa];
    s32 unk_488;
} Obj;
s32 func_02022964(M2C_UNK, M2C_UNK);                /* extern */
s64 func_0207c550();
void func_0207c5e0();
s32 func_02094630();
void func_0209464c();
void func_020941d4();
s32 func_02021e0c(Obj *arg0) {
    u16 v = *data_0215ca3c;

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
    return arg0->unk_488 > data_ov003_0219d668[arg0->unk_8d];
}
