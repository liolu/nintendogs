/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x18];
    u16 unk_18;
} Obj;

M2C_UNK func_020a1f24(u8, M2C_UNK, M2C_UNK);        /* extern */

void func_0200df84(M2C_UNK arg0, M2C_UNK arg1) {
    u8 temp_r0;

    temp_r0 = *((u8 *) ((s8 *) &data_021235fd + (((Obj *) &data_0214a2c4)->unk_18 * 6)));
    if (temp_r0 == 0xFF) {
        return;
    }
    func_020a1f24(temp_r0, arg0, arg1);
}
