/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void func_02022b6c(void *);
s32 func_0203527c(void);
void func_ov003_0218545c(void *, s32, s32, s32);

void func_ov003_02183ce0(void *arg0) {
    s32 t = func_0203527c();
    func_02022b6c(arg0);
    func_ov003_0218545c(arg0, 7, 0x7F, t);
}
