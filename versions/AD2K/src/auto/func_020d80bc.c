/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_020d74d8();                                /* extern */
M2C_UNK func_020d7980(M2C_UNK *, M2C_UNK *);        /* extern */
extern M2C_UNK func_020d822c;

void func_020d80bc(void) {
    M2C_UNK sp0;

    if (func_020d74d8() == 0) {
        return;
    }
    func_020d7980(&func_020d822c, &sp0);
}
