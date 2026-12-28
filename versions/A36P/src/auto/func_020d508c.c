/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_020d671c(M2C_UNK *, M2C_UNK *);        /* extern */
s32 func_020d68ec();                                /* extern */
extern M2C_UNK func_020d505c;

void func_020d508c(void) {
    M2C_UNK sp0;

    if (func_020d68ec() == 0) {
        return;
    }
    func_020d671c(&func_020d505c, &sp0);
}
