/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_021199e8();                             /* extern */
M2C_UNK func_02119c9c();                  /* extern */
M2C_UNK func_0211a520();                       /* extern */

void func_0211bba4(s32 *arg0) {
    func_02119c9c(arg0, func_021199e8(((s8 *) arg0 + 0x10)));
    if (*arg0 == 0) {
        return;
    }
    func_0211a520(arg0);
}
