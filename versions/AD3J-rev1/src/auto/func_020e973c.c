/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4e30];
    s16 unk_4e30;
} Obj;

M2C_UNK func_020f07b4(M2C_UNK);                     /* extern */
M2C_UNK func_020f9330(void *, M2C_UNK, M2C_UNK);    /* extern */

s32 func_020e973c(void) {
    if (((Obj *) ((void *) data_02154cb0))->unk_4e30 == 0) {
        return 0;
    }
    func_020f9330(((void *) data_02154cb0), 0x39, 1);
    func_020f07b4(0x7E);
    return 1;
}
