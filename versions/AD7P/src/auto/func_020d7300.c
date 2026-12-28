/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_020d671c();                                /* extern */
M2C_UNK func_020d6bc4(M2C_UNK *, M2C_UNK *);        /* extern */
extern M2C_UNK func_020d7470;

void func_020d7300(void) {
    M2C_UNK sp0;

    if (func_020d671c() == 0) {
        return;
    }
    func_020d6bc4(&func_020d7470, &sp0);
}
