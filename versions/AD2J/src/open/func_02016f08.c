#include "m2c.h"

#include "globals.h"
void func_02017338(void *, s32, s32);
void func_02016f08(void *arg0) {
    s32 temp_r1;
    s32 temp_r2;
    u16 var_r1;
    u16 var_r2;

    temp_r1        = (*data_0214a674 * 0x10DCD) + 1;
    *data_0214a674 = temp_r1;
    temp_r2        = (*data_0214a674 * 0x10DCD) + 1;
    *data_0214a674 = temp_r2;
    var_r1         = (u16) (((u32) (u16) temp_r2 * 0xC8) >> 0x10);
    var_r2         = (u16) (((u32) (u16) temp_r1 * 0xC8) >> 0x10);
    func_02017338(arg0, var_r1 == 0, var_r2 == 0);
}
