/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_ov003_0218a06c(void *, s32);
void func_020399d8(void *, s16);

void func_ov003_02189a94(void *arg0, s32 arg1) {
    if (func_ov003_0218a06c(arg0, arg1) != 0) {
        return;
    }
    func_020399d8(arg0, (s16) (arg1 + 0xEC));
}
