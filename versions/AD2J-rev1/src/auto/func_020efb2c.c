/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x18];
    u16 unk_18;
} Obj;

s32 func_020f0eb0(u8, M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */

s32 func_020efb2c(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    u8 temp_r0;

    temp_r0 = *((u8 *) ((s8 *) &data_02130731 + (((Obj *) &data_02154cb8)->unk_18 * 6)));
    if (temp_r0 == 0xFF) {
        return -1;
    }
    return func_020f0eb0(temp_r0, arg0, arg1, arg2);
}
