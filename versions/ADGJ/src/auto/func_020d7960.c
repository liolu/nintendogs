/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x68];
    s16 unk_68;
} Obj;

M2C_UNK func_0200ce00(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_020e9970();                            /* extern */
s32 func_020c7f48();                                /* extern */
M2C_UNK func_020d0368(void *, M2C_UNK);             /* extern */
M2C_UNK func_020d0434(void *, M2C_UNK);             /* extern */

void func_020d7960(void) {
    s32 temp_r0;

    func_020d0434(data_021554c8, 0x1C);
    func_020d0368(data_021554c8, 0);
    temp_r0 = func_020c7f48();
    if (temp_r0 >= 0) {
        func_0200ce00(temp_r0, 0x7F, 0);
    }
    func_020e9970();
    ((Obj *) data_021554c8)->unk_68 = 0;
}
