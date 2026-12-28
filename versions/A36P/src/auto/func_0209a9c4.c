/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4e30];
    s16 unk_4e30;
} Obj;

M2C_UNK func_020a1a40(M2C_UNK);                     /* extern */
M2C_UNK func_020e1294(void *, M2C_UNK, M2C_UNK);    /* extern */

s32 func_0209a9c4(void) {
    if (((Obj *) ((void *) data_0215906c))->unk_4e30 == 0) {
        return 0;
    }
    func_020e1294(((void *) data_0215906c), 0x39, 1);
    func_020a1a40(0x7D);
    return 1;
}
