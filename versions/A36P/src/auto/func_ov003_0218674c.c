/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void func_02022b7c(void *arg0);
s32 func_0203567c(void);
void func_ov003_021894ec(void *arg0, s32 a1, s32 a2, s32 a3);

void func_ov003_0218674c(void *arg0) {
    s32 temp_r4;

    temp_r4 = func_0203567c();
    func_02022b7c(arg0);
    func_ov003_021894ec(arg0, 8, 0x7f, temp_r4);
}
