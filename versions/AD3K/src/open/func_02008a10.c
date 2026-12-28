#include "m2c.h"

#include "globals.h"
void func_02008b30(void *, s32, s32);
void func_02008a10(void *arg0) {
    s32 temp_r1;
    s32 temp_r2;
    u16 var_r1;
    u16 var_r2;

    temp_r1        = (*data_02151e84 * 0x10DCD) + 1;
    *data_02151e84 = temp_r1;
    temp_r2        = (*data_02151e84 * 0x10DCD) + 1;
    *data_02151e84 = temp_r2;
    var_r1         = (u16) (((u32) (u16) temp_r2 * 0xC8) >> 0x10);
    var_r2         = (u16) (((u32) (u16) temp_r1 * 0xC8) >> 0x10);
    func_02008b30(arg0, var_r1 == 0, var_r2 == 0);
}
