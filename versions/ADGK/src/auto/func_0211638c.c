/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xc844];
    s32 unk_c838;
    s32 unk_c83c;
} Obj;

M2C_UNK func_020fd7e4(M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */

void func_0211638c(void) {
    ((Obj *) data_0215ec98)->unk_c838 = 3;
    ((Obj *) data_0215ec98)->unk_c83c = 0;
    func_020fd7e4(0x10, &data_0214af0c, &data_0214af1c, &data_0214af2c, &data_0214af30);
}
