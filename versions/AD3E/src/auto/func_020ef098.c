/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xc838];
    s32 unk_c838;
    s32 unk_c83c;
} Obj;

M2C_UNK func_02003d80(M2C_UNK);                     /* extern */
M2C_UNK func_020ed458(M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_020f4b0c();                            /* extern */

void func_020ef098(s32 *arg0) {
    *arg0                             = 0;
    ((Obj *) data_02159eb4)->unk_c838 = 3;
    ((Obj *) data_02159eb4)->unk_c83c = 0;
    func_020ed458(0x2B, &data_02144904, &data_02144918, &data_0214492c, &data_02144930);
    func_020f4b0c();
    func_02003d80(0x10);
}
