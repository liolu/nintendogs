/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xc838];
    s32 unk_c838;
    s32 unk_c83c;
} Obj;

M2C_UNK func_020fc7c8(M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */

void func_02113d38(void) {
    ((Obj *) data_0215bca8)->unk_c838 = 3;
    ((Obj *) data_0215bca8)->unk_c83c = 0;
    func_020fc7c8(0x10, &data_02148aac, &data_02148abc, &data_02148acc, &data_02148ad0);
}
