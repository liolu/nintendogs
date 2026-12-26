#include "m2c.h"
#include "globals.h"

typedef struct {
    u8 unk_00[0x8d];
    s8 unk_8d;
    u8 unk_8e[0x3fa];
    s32 unk_488;
} Obj;
extern u16 *data_0215a04c;
s32 func_02027884(M2C_UNK, M2C_UNK);                /* extern */
s64 func_02080d64();
void func_02080df4();
s32 func_020ce5fc();
void func_020ce618();
void func_020ce1a0();
s32 func_02026d2c(Obj *arg0) {
    u16 v = *data_0215a04c;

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
    return arg0->unk_488 > data_ov003_02198808[arg0->unk_8d];
}
