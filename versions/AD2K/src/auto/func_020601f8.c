/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    u8 unk_08[0x8];
    s32 unk_10;
} Obj;

s32 func_0205f168(M2C_UNK, M2C_UNK);                /* extern */
void *func_0205f288();                              /* extern */
s32 func_0205f298(M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK func_0205f3ec(M2C_UNK, M2C_UNK);            /* extern */

s32 func_020601f8(M2C_UNK arg0) {
    s32 temp_r0;
    s32 var_r0;
    Obj *temp_r0_2;

    temp_r0 = func_0205f168(1, 0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_0205f3ec(3, arg0);
    temp_r0_2 = (Obj *) func_0205f288();
    var_r0    = func_0205f298(3, 3, temp_r0_2->unk_00, temp_r0_2->unk_04, temp_r0_2->unk_10);
    if (var_r0 == 0) {
        var_r0 = 2;
    }
    return var_r0;
}
