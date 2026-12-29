/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xc83c];
    s32 unk_c838;
    s32 unk_c83c;
} Obj;

M2C_UNK func_020d924c(M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */

void func_020f0cdc(void) {
    ((Obj *) data_0215b8b4)->unk_c838 = 3;
    ((Obj *) data_0215b8b4)->unk_c83c = 0;
    func_020d924c(0x10, &data_02146328, &data_02146338, &data_02146348, &data_0214634c);
}
