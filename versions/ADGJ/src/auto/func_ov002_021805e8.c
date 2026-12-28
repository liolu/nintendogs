/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_020359d4(void *, s32);
s32 func_0203eb18(void *);
void func_02047c30(void *, s32);

void func_ov002_021805e8(void *arg0) {
    if (func_020359d4(arg0, 1) != 0) {
        return;
    }
    if (func_0203eb18(arg0) == 0) {
        return;
    }
    func_02047c30(arg0, 0x1c9);
}
