/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern s32 func_020356ec(void *);
extern void func_ov003_0218940c(void *, s32, s32, s32);

void func_ov003_021880ac(void *arg0) {
    func_ov003_0218940c(arg0, 1, 0x1F, func_020356ec(arg0));
}
