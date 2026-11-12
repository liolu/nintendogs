#include "engine.h"
#include "m2c.h"

extern s32 *data_0214f384;

s32 func_0203833c(void) {
    s32 temp_r1;

    temp_r1        = (*data_0214f384 * 0x10DCD) + 1;
    *data_0214f384 = temp_r1;
    return (s32) (s16) ((u16) ((u32) (temp_r1 << 0x10) >> 0x1F) + 0x154);
}
