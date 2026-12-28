#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x18];
    u16 unk_18;
} Obj;
s32 func_020f0c20(u8, M2C_UNK);                     /* extern */
s32 func_020ef80c(M2C_UNK arg0) {
    u8 temp_r0;

    temp_r0 = *((u8 *) ((s8 *) &data_02130729 + (((Obj *) &data_02154cb8)->unk_18 * 6)));
    if (temp_r0 == 0xFF) {
        return -1;
    }
    return func_020f0c20(temp_r0, arg0);
}
