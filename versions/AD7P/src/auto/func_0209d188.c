/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x10];
    s32 unk_10;
} Obj;

M2C_UNK func_0209d810(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_020e2044(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_020e21b0();                            /* extern */

s32 func_0209d188(M2C_UNK arg0) {
    s32 temp_r4;

    temp_r4 = ((Obj *) &data_02159830)->unk_10;
    if (temp_r4 == 0) {
        return 0;
    }
    func_020e21b0();
    func_020e2044(temp_r4, 0x5A, 0);
    func_0209d810(arg0, 7);
    return 1;
}
