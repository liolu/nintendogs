/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void func_02022b7c(void *);
s32 func_0203567c(void);
void func_ov003_021894ec(void *, s32, s32, s32);

void func_ov003_02187df0(void *arg0) {
    s32 t = func_0203567c();
    func_02022b7c(arg0);
    func_ov003_021894ec(arg0, 5, 0x57, t);
}
