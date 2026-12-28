#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8d];
    s8 unk_8d;
    u8 unk_8e[0x3fa];
    s32 unk_488;
} Obj;
s32 func_02027894(M2C_UNK, M2C_UNK);                /* extern */
s64 func_02081268();
void func_020812f8();
s32 func_020934d8();
void func_020934f4();
void func_0209307c();
s32 func_02026d3c(Obj *arg0) {
    u16 v = *data_02159290;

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
