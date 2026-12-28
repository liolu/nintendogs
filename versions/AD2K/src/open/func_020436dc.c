#include "m2c.h"

#include "globals.h"
void func_02043750(M2C_UNK, M2C_UNK, M2C_UNK);

s32 func_020231f4(M2C_UNK);
void func_0202040c(M2C_UNK, M2C_UNK);
void func_0201ff10(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020200c0(M2C_UNK, M2C_UNK);
void func_02020334(M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_0202015c(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_0203074c(M2C_UNK);
void func_020313c8(M2C_UNK);
void func_0202ad90(M2C_UNK);
void func_020436dc(s32 arg0) {
    s32 t;
    s32 c;

    t              = (*data_02151e84 * 0x10DCD) + 1;
    c              = (u16) ((u32) ((u16) t * 0x32) >> 0x10) == 0;
    *data_02151e84 = t;
    func_02043750(arg0, 0, c);
}
