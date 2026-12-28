/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x6];
    u16 unk_06;
} Obj;

void *func_020038b8(M2C_UNK, M2C_UNK);              /* extern */
M2C_UNK func_0209af18(M2C_UNK);                     /* extern */
M2C_UNK func_0209b1f4(u16);                         /* extern */
s32 func_020950d4();                                /* extern */
M2C_UNK func_020a771c(void *, M2C_UNK, M2C_UNK);    /* extern */

void *func_020a76a0(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    Obj *temp_r0;

    temp_r0 = (Obj *) func_020038b8(arg0, 0x2C);
    func_020a771c(temp_r0, arg1, arg2);
    if ((*data_02159290 == 0xD) && (func_020950d4() == 0)) {
        func_0209af18(0);
    } else {
        func_0209b1f4(temp_r0->unk_06);
    }
    data_0215928c = temp_r0;
    return temp_r0;
}
