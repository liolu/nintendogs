/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xc838];
    s32 unk_c838;
    s32 unk_c83c;
} Obj;

M2C_UNK func_02003d80(M2C_UNK);                     /* extern */
M2C_UNK func_02106e40(M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_0210e4f4();                            /* extern */

void func_02108a80(s32 *arg0) {
    *arg0                             = 0;
    ((Obj *) data_02159f08)->unk_c838 = 3;
    ((Obj *) data_02159f08)->unk_c83c = 0;
    func_02106e40(0x2B, &data_02147590, &data_021475a4, &data_021475b8, &data_021475bc);
    func_0210e4f4();
    func_02003d80(0x10);
}
