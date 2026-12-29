#include "m2c.h"

#include "globals.h"

void func_0200dad0(void *, s32, s32);
void func_0200d6a0(void *arg0) {
    s32 temp_r1;
    s32 temp_r2;
    u16 var_r1;
    u16 var_r2;

    temp_r1        = (*data_0214fb88 * 0x10DCD) + 1;
    *data_0214fb88 = temp_r1;
    temp_r2        = (*data_0214fb88 * 0x10DCD) + 1;
    *data_0214fb88 = temp_r2;
    var_r1         = (u16) (((u32) (u16) temp_r2 * 0xC8) >> 0x10);
    var_r2         = (u16) (((u32) (u16) temp_r1 * 0xC8) >> 0x10);
    func_0200dad0(arg0, var_r1 == 0, var_r2 == 0);
}
