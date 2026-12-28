/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_ov002_02181d2c(void *, s32);
void func_02047c30(void *, s16);

void func_ov002_02181724(void *arg0, s32 arg1) {
    if (func_ov002_02181d2c(arg0, arg1) != 0) {
        return;
    }
    func_02047c30(arg0, (s16) (arg1 + 0xEC));
}
