#include "m2c.h"

typedef struct {
    u8 unk_00[0xfc];
    u16 unk_fc;
} Obj;
s32 func_02036578(M2C_UNK);
void func_020362f8(M2C_UNK);
s32 func_0202fd7c(M2C_UNK);
s32 func_0202fcc0(M2C_UNK);
s32 func_02054e50();
s32 func_020548f0();
s32 func_020544cc();
s32 func_02054428(Obj *arg0) {
    s32 temp_r1;
    u16 temp_r2;

    temp_r1 = func_02036578((M2C_UNK) arg0);
    temp_r2 = arg0->unk_fc;
    if (temp_r2 > 0x320) {
        func_020362f8((M2C_UNK) arg0);
        return func_0202fd7c((M2C_UNK) arg0);
    }
    if (temp_r1 == 0) {
        func_020362f8((M2C_UNK) arg0);
        return func_0202fcc0((M2C_UNK) arg0);
    }
    if (temp_r2 == 0xB4) {
        return func_02054e50((M2C_UNK) arg0, temp_r1);
    }
    if (temp_r2 == 0xFA) {
        return func_020548f0((M2C_UNK) arg0, temp_r1);
    }
    if (temp_r2 != 0x320) {
        return 0;
    }
    return func_020544cc((M2C_UNK) arg0, temp_r1);
}
