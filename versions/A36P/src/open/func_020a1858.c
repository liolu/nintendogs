#include "m2c.h"
extern u32 data_021592b0;
extern u16 data_021592a8;
void func_02072fe4(s32 arg0, s32 arg1, s32 arg2);
void func_02070b20(s32 arg0, s32 arg1);
s32 func_020a1858(s32 arg0) {
    u32 *p = &data_021592b0;

    if (*p != 0) {
        return 0;
    }
    func_02072fe4((s32) p, 0x13, arg0);
    func_02070b20((s32) &data_021592b0, data_021592a8 * 0x7F / 100);
    return 1;
}
