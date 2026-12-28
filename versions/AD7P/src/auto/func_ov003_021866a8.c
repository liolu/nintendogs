/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void func_02022bec(void *);
s32 func_020356ec(void);
void func_ov003_0218940c(void *, s32, s32, s32);

void func_ov003_021866a8(void *arg0) {
    s32 t = func_020356ec();
    func_02022bec(arg0);
    func_ov003_0218940c(arg0, 7, 0x7F, t);
}
