/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02030f94(s32, s32);                    /* extern */
s32 func_02032064(s32, M2C_UNK, M2C_UNK);           /* extern */
M2C_UNK func_0203921c(s32);                         /* extern */
s32 func_0203ec64(s32, M2C_UNK);                    /* extern */
s32 func_0203edcc(s32, M2C_UNK);                    /* extern */
M2C_UNK func_0203f088(s32);                         /* extern */
M2C_UNK func_0203f798(s32);                         /* extern */
s32 func_0203fa18();                                /* extern */
M2C_UNK func_02040934(s32, s32);                    /* extern */
M2C_UNK func_02042854(s32);                         /* extern */
M2C_UNK func_0205aa38(s32);                         /* extern */

void func_0205380c(s32 arg0) {
    s32 temp_r0;
    s32 var_r0;

    temp_r0 = func_0203fa18();
    if (temp_r0 != 0) {
        func_02030f94(temp_r0, arg0 + 0x26C);
        func_02042854(arg0);
        func_02040934(arg0, 0x302);
    }
    func_0203f088(arg0);
    if (func_02032064(arg0, 0, 1) != 0) {
        var_r0 = 1;
    } else if (func_0203edcc(arg0, 0) != 0) {
        var_r0 = 1;
    } else if (func_0203ec64(arg0, 0) != 0) {
        var_r0 = 1;
    } else if (temp_r0 != 0) {
        var_r0 = 0;
    } else {
        func_0203921c(arg0);
        func_0203f798(arg0);
        var_r0 = 1;
    }
    if (var_r0 != 0) {
        return;
    }
    func_0205aa38(arg0);
}
