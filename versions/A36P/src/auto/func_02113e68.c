/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xc838];
    s32 unk_c838;
    s32 unk_c83c;
} Obj;

M2C_UNK func_020fc76c(M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */

void func_02113e68(void) {
    ((Obj *) data_0215be48)->unk_c838 = 3;
    ((Obj *) data_0215be48)->unk_c83c = 0;
    func_020fc76c(0x10, &data_02148b80, &data_02148b90, &data_02148ba0, &data_02148ba4);
}
