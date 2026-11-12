/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02072100(void *);                          /* extern */
M2C_UNK func_0207dd68(s32, M2C_UNK);                /* extern */
s32 func_0207ddc4(s32, u16);                        /* extern */

s32 func_02072278(void *arg0) {
    if (func_0207ddc4(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, u16 *, 0xC)) == 0) {
        return -1;
    }
    if (func_02072100(arg0) != 0) {
        return M2C_FIELD(arg0, u16 *, 0xC) - 1;
    }
    func_0207dd68(M2C_FIELD(arg0, s32 *, 0), 0);
    return -1;
}
