#include "m2c.h"
extern u32 data_02154ef0;
extern u16 data_02154ee8;
void func_0207472c(s32 arg0, s32 arg1, s32 arg2);
void func_0207226c(s32 arg0, s32 arg1);
s32 func_020f05cc(s32 arg0) {
    u32 *p = &data_02154ef0;

    if (*p != 0) {
        return 0;
    }
    func_0207472c((s32) p, 0x13, arg0);
    func_0207226c((s32) &data_02154ef0, data_02154ee8 * 0x7F / 100);
    return 1;
}
