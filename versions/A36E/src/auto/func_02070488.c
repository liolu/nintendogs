/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x3c];
    u8 unk_3c;
} Obj;

M2C_UNK func_0212219c(u8, M2C_UNK, s16);            /* extern */

void func_02070488(void **arg0, M2C_UNK arg1, s32 arg2) {
    Obj *temp_r0;

    temp_r0 = (Obj *) (*arg0);
    if (temp_r0 == NULL) {
        return;
    }
    func_0212219c(temp_r0->unk_3c, arg1, *((u16 *) ((s8 *) &data_02133154 + (arg2 * 2))));
}
