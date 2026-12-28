#include "m2c.h"
extern u32 data_02159114;
extern u16 data_0215910c;
void func_02073738(s32 arg0, s32 arg1, s32 arg2);
void func_020712b8(s32 arg0, s32 arg1);
s32 func_020a1958(s32 arg0) {
    u32 *p = &data_02159114;

    if (*p != 0) {
        return 0;
    }
    func_02073738((s32) p, 0x13, arg0);
    func_020712b8((s32) &data_02159114, data_0215910c * 0x7F / 100);
    return 1;
}
