/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_020356ec(void *);
void func_0203e978(void *, s32);
s32 func_ov005_0215d630(void *);

void func_ov005_0215d4a4(void *arg0) {
    if (func_ov005_0215d630(arg0) != 0) {
        return;
    }
    if (func_020356ec(arg0) == 0) {
        return;
    }
    func_0203e978(arg0, 0x43D);
}
