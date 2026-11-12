/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_020724e8(void *);                          /* extern */
M2C_UNK func_0207e288(s32, M2C_UNK);                /* extern */
s32 func_0207e2e4(s32, u16);                        /* extern */

s32 func_02072674(void *arg0) {
    if (func_0207e2e4(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, u16 *, 0xC)) == 0) {
        return -1;
    }
    if (func_020724e8(arg0) != 0) {
        return M2C_FIELD(arg0, u16 *, 0xC) - 1;
    }
    func_0207e288(M2C_FIELD(arg0, s32 *, 0), 0);
    return -1;
}
