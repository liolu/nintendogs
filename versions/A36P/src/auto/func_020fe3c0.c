/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xc838];
    s32 unk_c838;
    s32 unk_c83c;
} Obj;

M2C_UNK func_02003d90(M2C_UNK);                     /* extern */
M2C_UNK func_020fc76c(M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_02104198();                            /* extern */

void func_020fe3c0(s32 *arg0) {
    *arg0                             = 0;
    ((Obj *) data_0215be48)->unk_c838 = 3;
    ((Obj *) data_0215be48)->unk_c83c = 0;
    func_020fc76c(0x2B, &data_02147948, &data_0214795c, &data_02147970, &data_02147974);
    func_02104198();
    func_02003d90(0x10);
}
