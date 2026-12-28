/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_020ab374();                                /* extern */
M2C_UNK func_020ab81c(M2C_UNK *, M2C_UNK *);        /* extern */
extern M2C_UNK func_020ac0c8;

void func_020abf58(void) {
    M2C_UNK sp0;

    if (func_020ab374() == 0) {
        return;
    }
    func_020ab81c(&func_020ac0c8, &sp0);
}
