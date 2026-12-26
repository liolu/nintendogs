#include "m2c.h"

typedef struct {
    u8 unk_00[0x18];
    u16 unk_18;
} Obj;
s32 func_02090460(u8, M2C_UNK);                     /* extern */
extern M2C_UNK data_02129429;
extern M2C_UNK data_0215422c;
s32 func_0208efe4(M2C_UNK arg0) {
    u8 temp_r0;

    temp_r0 = *((u8 *) ((s8 *) &data_02129429 + (((Obj *) &data_0215422c)->unk_18 * 6)));
    if (temp_r0 == 0xFF) {
        return -1;
    }
    return func_02090460(temp_r0, arg0);
}
