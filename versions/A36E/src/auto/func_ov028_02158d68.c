#include "m2c.h"

extern void *data_ov028_02159ef4;

void func_ov028_02158d68(s32 arg0, s32 arg1) {
    M2C_FIELD(data_ov028_02159ef4, s32 *, 0x114) = arg0;
    M2C_FIELD(data_ov028_02159ef4, s32 *, 0x118) = arg1;
}
