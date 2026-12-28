/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    u8 unk_08[0x8];
    s32 unk_10;
} Obj;

void *func_02063cbc();                              /* extern */
s32 func_02063ccc(M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK func_02063e20(M2C_UNK, M2C_UNK);            /* extern */
s32 func_02064094(M2C_UNK, M2C_UNK);                /* extern */

s32 func_02064a4c(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r0;
    s32 var_r0;
    Obj *temp_r0_2;

    temp_r0 = func_02064094(arg0, arg2);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_02063e20(0, arg1);
    temp_r0_2 = (Obj *) func_02063cbc();
    var_r0    = func_02063ccc(0, 3, temp_r0_2->unk_00, temp_r0_2->unk_04, temp_r0_2->unk_10);
    if (var_r0 == 0) {
        var_r0 = 2;
    }
    return var_r0;
}
