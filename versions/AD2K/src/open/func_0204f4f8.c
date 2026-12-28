#include "m2c.h"

typedef struct {
    u8 unk_00[0xfc];
    u16 unk_fc;
} Obj;
s32 func_02031648(M2C_UNK);
void func_020313c8(M2C_UNK);
s32 func_0202ae4c(M2C_UNK);
s32 func_0202ad90(M2C_UNK);
s32 func_0204ff20();
s32 func_0204f9c0();
s32 func_0204f59c();
s32 func_0204f4f8(Obj *arg0) {
    s32 temp_r1;
    u16 temp_r2;

    temp_r1 = func_02031648((M2C_UNK) arg0);
    temp_r2 = arg0->unk_fc;
    if (temp_r2 > 0x320) {
        func_020313c8((M2C_UNK) arg0);
        return func_0202ae4c((M2C_UNK) arg0);
    }
    if (temp_r1 == 0) {
        func_020313c8((M2C_UNK) arg0);
        return func_0202ad90((M2C_UNK) arg0);
    }
    if (temp_r2 == 0xB4) {
        return func_0204ff20((M2C_UNK) arg0, temp_r1);
    }
    if (temp_r2 == 0xFA) {
        return func_0204f9c0((M2C_UNK) arg0, temp_r1);
    }
    if (temp_r2 != 0x320) {
        return 0;
    }
    return func_0204f59c((M2C_UNK) arg0, temp_r1);
}
