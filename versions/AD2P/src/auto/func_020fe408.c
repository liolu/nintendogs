/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xc838];
    s32 unk_c838;
    s32 unk_c83c;
} Obj;

M2C_UNK func_02003d90(M2C_UNK);                     /* extern */
M2C_UNK func_020fc7c8(M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_021041e0();                            /* extern */

void func_020fe408(s32 *arg0) {
    *arg0                             = 0;
    ((Obj *) data_0215bca8)->unk_c838 = 3;
    ((Obj *) data_0215bca8)->unk_c83c = 0;
    func_020fc7c8(0x2B, &data_02147874, &data_02147888, &data_0214789c, &data_021478a0);
    func_021041e0();
    func_02003d90(0x10);
}
