#include "engine.h"
#include "m2c.h"

extern void *data_ov028_02159f70;

void func_ov028_021595f4(s32 arg0) {
    M2C_FIELD(data_ov028_02159f70, s32 *, 0x18) = arg0;
}
