/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4e30];
    s16 unk_4e30;
} Obj;

M2C_UNK func_020a1b40(M2C_UNK);                     /* extern */
M2C_UNK func_020e12f0(void *, M2C_UNK, M2C_UNK);    /* extern */

s32 func_0209a944(void) {
    if (((Obj *) ((void *) data_02158ed0))->unk_4e30 == 0) {
        return 0;
    }
    func_020e12f0(((void *) data_02158ed0), 0x39, 1);
    func_020a1b40(0x7E);
    return 1;
}
