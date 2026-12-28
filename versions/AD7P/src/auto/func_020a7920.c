/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x6];
    u16 unk_06;
} Obj;

void *func_02003928(M2C_UNK, M2C_UNK);              /* extern */
M2C_UNK func_0209b1ac(M2C_UNK);                     /* extern */
M2C_UNK func_0209b488(u16);                         /* extern */
s32 func_02095324();                                /* extern */
M2C_UNK func_020a799c(void *, M2C_UNK, M2C_UNK);    /* extern */

void *func_020a7920(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    Obj *temp_r0;

    temp_r0 = (Obj *) func_02003928(arg0, 0x2C);
    func_020a799c(temp_r0, arg1, arg2);
    if ((*data_02159b14 == 0xD) && (func_02095324() == 0)) {
        func_0209b1ac(0);
    } else {
        func_0209b488(temp_r0->unk_06);
    }
    data_02159b10 = temp_r0;
    return temp_r0;
}
