/* compiler: 1.2/sp2p3  */
#include "m2c.h"
#include "globals.h"


typedef struct {
    u8 unk_00[0xc83c];
    s32 unk_c838;
    s32 unk_c83c;
} Obj;

M2C_UNK func_02003e00(M2C_UNK);                     /* extern */
M2C_UNK func_020d924c(M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_020e0bfc();                            /* extern */

void func_020dae6c(s32 *arg0) {
    *arg0                             = 0;
    ((Obj *) data_0215b8b4)->unk_c838 = 3;
    ((Obj *) data_0215b8b4)->unk_c83c = 0;
    func_020d924c(0x2B, &data_02145094, &data_021450a8, &data_021450bc, &data_021450c0);
    func_020e0bfc();
    func_02003e00(0x10);
}
