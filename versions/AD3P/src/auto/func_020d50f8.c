/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_020d6788(M2C_UNK *, M2C_UNK *);        /* extern */
s32 func_020d6958();                                /* extern */
extern M2C_UNK func_020d50c8;

void func_020d50f8(void) {
    M2C_UNK sp0;

    if (func_020d6958() == 0) {
        return;
    }
    func_020d6788(&func_020d50c8, &sp0);
}
