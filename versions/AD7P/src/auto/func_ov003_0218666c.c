/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void func_02022bec(void *arg0);
s32 func_020356ec(void);
void func_ov003_0218940c(void *arg0, s32 a1, s32 a2, s32 a3);

void func_ov003_0218666c(void *arg0) {
    s32 temp_r4;

    temp_r4 = func_020356ec();
    func_02022bec(arg0);
    func_ov003_0218940c(arg0, 8, 0x7f, temp_r4);
}
