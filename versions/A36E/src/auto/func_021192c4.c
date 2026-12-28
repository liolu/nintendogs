/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02117108();                             /* extern */
M2C_UNK func_021173bc();                  /* extern */
M2C_UNK func_02117c40();                       /* extern */

void func_021192c4(s32 *arg0) {
    func_021173bc(arg0, func_02117108(((s8 *) arg0 + 0x10)));
    if (*arg0 == 0) {
        return;
    }
    func_02117c40(arg0);
}
