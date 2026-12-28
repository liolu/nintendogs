/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xc83c];
    s32 unk_c838;
    s32 unk_c83c;
} Obj;

M2C_UNK func_020fca68(M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */

void func_02114544(void) {
    ((Obj *) data_0215bd78)->unk_c838 = 3;
    ((Obj *) data_0215bd78)->unk_c83c = 0;
    func_020fca68(0x10, &data_0214939c, &data_021493ac, &data_021493bc, &data_021493c0);
}
