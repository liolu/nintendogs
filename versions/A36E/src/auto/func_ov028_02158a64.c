/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_ov028_02159738(void);
void func_0206ec80(void *, s32, void *);

void func_ov028_02158a64(void *arg0, void *arg1, s32 arg2) {
    if (func_ov028_02159738() != 2) {
        return;
    }
    if (arg1 == 0) {
        return;
    }
    func_0206ec80(arg1, arg2, arg0);
}
