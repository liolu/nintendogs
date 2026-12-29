#include "m2c.h"
extern u32 data_0214a4fc;
extern u16 data_0214a4f4;
void func_020a43a0(s32 arg0, s32 arg1, s32 arg2);
void func_020a1ee0(s32 arg0, s32 arg1);
s32 func_0200ead8(s32 arg0) {
    u32 *p = &data_0214a4fc;

    if (*p != 0) {
        return 0;
    }
    func_020a43a0((s32) p, 0x13, arg0);
    func_020a1ee0((s32) &data_0214a4fc, data_0214a4f4 * 0x7F / 100);
    return 1;
}
