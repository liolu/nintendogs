/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_020274b0(void *, s32);
s32 func_0203074c(void *);
void func_020399d8(void *, s32);

void func_ov003_021889b8(void *arg0) {
    if (func_020274b0(arg0, 1) != 0) {
        return;
    }
    if (func_0203074c(arg0) == 0) {
        return;
    }
    func_020399d8(arg0, 0x1c9);
}
