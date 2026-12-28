#include "m2c.h"
extern s32 (*data_021409f0)(M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_0207d2d8(s32 arg0, s32 arg1) {
    return (data_021409f0(arg0, arg1, 0) & 0xFFFF) << 3;
}
