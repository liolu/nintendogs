/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_020717f0();                           /* extern */
M2C_UNK func_0207c9d0();                /* extern */

s32 func_02071840(s32 *arg0, s32 arg1) {
    func_0207c9d0(((s8 *) arg0 + 4), 0xC);
    *arg0 = arg1;
    if (func_020717f0(arg0) != 0) {
        return 1;
    }
    return 0;
}
