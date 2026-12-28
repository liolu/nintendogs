/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_020a54c0();                             /* extern */
M2C_UNK func_020a5774();                  /* extern */
M2C_UNK func_020a5ff8();                       /* extern */

void func_020a7684(s32 *arg0) {
    func_020a5774(arg0, func_020a54c0(((s8 *) arg0 + 0x10)));
    if (*arg0 == 0) {
        return;
    }
    func_020a5ff8(arg0);
}
