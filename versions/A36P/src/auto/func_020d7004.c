/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_020d6420();                                /* extern */
M2C_UNK func_020d68c8(M2C_UNK *, M2C_UNK *);        /* extern */
extern M2C_UNK func_020d7174;

void func_020d7004(void) {
    M2C_UNK sp0;

    if (func_020d6420() == 0) {
        return;
    }
    func_020d68c8(&func_020d7174, &sp0);
}
