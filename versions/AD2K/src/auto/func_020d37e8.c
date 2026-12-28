/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_020d1624();                             /* extern */
M2C_UNK func_020d18d8();                  /* extern */
M2C_UNK func_020d215c();                       /* extern */

void func_020d37e8(s32 *arg0) {
    func_020d18d8(arg0, func_020d1624(((s8 *) arg0 + 0x10)));
    if (*arg0 == 0) {
        return;
    }
    func_020d215c(arg0);
}
