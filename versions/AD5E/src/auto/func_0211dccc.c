/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xc838];
    s32 unk_c838;
    s32 unk_c83c;
} Obj;

M2C_UNK func_02106e40(M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */

void func_0211dccc(void) {
    ((Obj *) data_02159f08)->unk_c838 = 3;
    ((Obj *) data_02159f08)->unk_c83c = 0;
    func_02106e40(0x10, &data_02148720, &data_02148730, &data_02148740, &data_02148744);
}
