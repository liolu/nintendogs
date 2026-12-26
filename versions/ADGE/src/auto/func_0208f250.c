/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x18];
    u16 unk_18;
} Obj;

M2C_UNK func_02070f18(u8, M2C_UNK, M2C_UNK);        /* extern */
extern M2C_UNK data_02129429;
extern M2C_UNK data_0215422c;

void func_0208f250(M2C_UNK arg0, M2C_UNK arg1) {
    u8 temp_r0;

    temp_r0 = *((u8 *) ((s8 *) &data_02129429 + (((Obj *) &data_0215422c)->unk_18 * 6)));
    if (temp_r0 == 0xFF) {
        return;
    }
    func_02070f18(temp_r0, arg0, arg1);
}
