/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_020d0868();                             /* extern */
M2C_UNK func_020d0b1c();                  /* extern */
M2C_UNK func_020d13a0();                       /* extern */

void func_020d2a2c(s32 *arg0) {
    func_020d0b1c(arg0, func_020d0868(((s8 *) arg0 + 0x10)));
    if (*arg0 == 0) {
        return;
    }
    func_020d13a0(arg0);
}
