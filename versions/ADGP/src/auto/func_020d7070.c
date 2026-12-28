/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_020d648c();                                /* extern */
M2C_UNK func_020d6934(M2C_UNK *, M2C_UNK *);        /* extern */
extern M2C_UNK func_020d71e0;

void func_020d7070(void) {
    M2C_UNK sp0;

    if (func_020d648c() == 0) {
        return;
    }
    func_020d6934(&func_020d71e0, &sp0);
}
