/* compiler: 1.2/sp2p3 */
#include "engine.h"
#include "m2c.h"

M2C_UNK func_02083a3c(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_02083b9c(void *);

s32 func_02083970(s32 arg0, s32 arg1) {
    u8 sp0[0x4c];

    func_02083b9c(sp0);
    if (func_02083a3c((s32) sp0, arg1, arg0, 0) != 0) {
        return 1;
    }
    return 0;
}
