/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void func_0201dc4c(void *arg0);
s32 func_0203074c(void);
void func_ov003_0218c3f0(void *arg0, s32 a1, s32 a2, s32 a3);

void func_ov003_02189650(void *arg0) {
    s32 temp_r4;

    temp_r4 = func_0203074c();
    func_0201dc4c(arg0);
    func_ov003_0218c3f0(arg0, 8, 0x7f, temp_r4);
}
