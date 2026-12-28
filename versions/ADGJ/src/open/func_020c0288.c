#include "m2c.h"
extern s32 (*data_0213c51c)(M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_020c0288(s32 arg0, s32 arg1) {
    return (data_0213c51c(arg0, arg1, 0) & 0xFFFF) << 3;
}
