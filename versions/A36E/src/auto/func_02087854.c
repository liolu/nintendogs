/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02087150(u8 *, s32);

s32 func_02087854(u8 *arg0) {
    u32 *p;

    if (func_02087150(arg0, 8) == 0) {
        return 0;
    }
    *(s32 *) (arg0 + 8)    = 0;
    *(s32 *) (arg0 + 0x10) = 0xE;
    p                      = (u32 *) (arg0 + 0xC);
    *p                     = *p & ~0x30;
    return 1;
}
