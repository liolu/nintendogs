#include "m2c.h"

#include "globals.h"
void func_02008b30(int, int, int);
void func_02008790(s32 arg0) {
    s32 next1;
    s32 next2;
    u32 hi1;
    u32 hi2;

    next1          = *data_02151e84 * 0x10DCD + 1;
    *data_02151e84 = next1;
    next2          = *data_02151e84 * 0x10DCD + 1;
    hi2            = (u32) (u16) next2 * 0xC8 >> 16;
    hi1            = (u32) (u16) next1 * 0xC8 >> 16;
    *data_02151e84 = next2;
    func_02008b30(arg0, (u16) hi2 == 0, (u16) hi1 == 0);
}
