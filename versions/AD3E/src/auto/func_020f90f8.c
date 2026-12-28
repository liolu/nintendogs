/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa8];
    s32 unk_a8;
    u8 unk_ac[0x1c68];
    s32 unk_1d14;
} Obj;

M2C_UNK func_020eea98(M2C_UNK);                     /* extern */
M2C_UNK func_020fb044(M2C_UNK);                     /* extern */

void func_020f90f8(void) {
    if (((Obj *) data_02159eb4)->unk_a8 != 7) {
        return;
    }
    func_020eea98(2);
    ((Obj *) data_02159eb4)->unk_1d14 = 0x12;
    func_020fb044(4);
}
