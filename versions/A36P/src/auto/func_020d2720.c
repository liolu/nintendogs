/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_020d055c();                             /* extern */
M2C_UNK func_020d0810();                  /* extern */
M2C_UNK func_020d1094();                       /* extern */

void func_020d2720(s32 *arg0) {
    func_020d0810(arg0, func_020d055c(((s8 *) arg0 + 0x10)));
    if (*arg0 == 0) {
        return;
    }
    func_020d1094(arg0);
}
