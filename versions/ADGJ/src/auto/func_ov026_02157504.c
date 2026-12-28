/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_ov026_021581d8(void);
void func_020a063c(void *, s32, void *);

void func_ov026_02157504(void *arg0, void *arg1, s32 arg2) {
    if (func_ov026_021581d8() != 2) {
        return;
    }
    if (arg1 == 0) {
        return;
    }
    func_020a063c(arg1, arg2, arg0);
}
