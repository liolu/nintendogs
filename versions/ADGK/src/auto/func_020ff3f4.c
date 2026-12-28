/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xc844];
    s32 unk_c838;
    s32 unk_c83c;
} Obj;

M2C_UNK func_02086ec4(M2C_UNK);                     /* extern */
M2C_UNK func_020fd7e4(M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_02104ed0();                            /* extern */

void func_020ff3f4(s32 *arg0) {
    *arg0                             = 0;
    ((Obj *) data_0215ec98)->unk_c838 = 3;
    ((Obj *) data_0215ec98)->unk_c83c = 0;
    func_020fd7e4(0x2B, &data_02149ba4, &data_02149bb8, &data_02149bcc, &data_02149bd0);
    func_02104ed0();
    func_02086ec4(0x10);
}
