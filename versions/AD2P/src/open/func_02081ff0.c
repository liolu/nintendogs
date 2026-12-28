#include "m2c.h"
extern s32 (*data_0213e718)(M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_02081ff0(s32 arg0, s32 arg1) {
    return (data_0213e718(arg0, arg1, 0) & 0xFFFF) << 3;
}
