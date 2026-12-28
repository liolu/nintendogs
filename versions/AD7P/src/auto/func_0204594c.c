/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xea];
    s16 unk_ea;
} Obj;

M2C_UNK func_020276c4(void *, s32);                 /* extern */
s32 func_02028a40(s32, M2C_UNK, M2C_UNK);           /* extern */
M2C_UNK func_0202fd30(s32);                         /* extern */
s32 func_02035838(s32, M2C_UNK);                    /* extern */
s32 func_0203599c(s32, M2C_UNK);                    /* extern */
M2C_UNK func_02035c58(s32);                         /* extern */
M2C_UNK func_02036368(s32);                         /* extern */
void *func_020365e8();                              /* extern */

void func_0204594c(s32 arg0) {
    Obj *temp_r0;

    temp_r0 = (Obj *) func_020365e8();
    if (temp_r0 != NULL) {
        func_020276c4(temp_r0, arg0 + 0x3B4);
    }
    func_02035c58(arg0);
    if (func_02028a40(arg0, 0, 1) != 0) {
        return;
    }
    if (func_0203599c(arg0, 0) != 0) {
        return;
    }
    if (func_02035838(arg0, 0) != 0) {
        return;
    }
    if ((temp_r0 != NULL) && (temp_r0->unk_ea == 0x2FD)) {
        return;
    }
    func_02036368(arg0);
    func_0202fd30(arg0);
}
