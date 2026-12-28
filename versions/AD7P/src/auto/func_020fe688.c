/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xc83c];
    s32 unk_c838;
    s32 unk_c83c;
} Obj;

M2C_UNK func_02003e00(M2C_UNK);                     /* extern */
M2C_UNK func_020fca68(M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_02104464();                            /* extern */

void func_020fe688(s32 *arg0) {
    *arg0                             = 0;
    ((Obj *) data_0215bd78)->unk_c838 = 3;
    ((Obj *) data_0215bd78)->unk_c83c = 0;
    func_020fca68(0x2B, &data_02148108, &data_0214811c, &data_02148130, &data_02148134);
    func_02104464();
    func_02003e00(0x10);
}
