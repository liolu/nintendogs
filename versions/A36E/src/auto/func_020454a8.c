/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xea];
    s16 unk_ea;
} Obj;

M2C_UNK func_02027644(void *, s32);                 /* extern */
s32 func_02028714(s32, M2C_UNK, M2C_UNK);           /* extern */
M2C_UNK func_0202f8c0(s32);                         /* extern */
s32 func_020353c8(s32, M2C_UNK);                    /* extern */
s32 func_0203552c(s32, M2C_UNK);                    /* extern */
M2C_UNK func_020357e8(s32);                         /* extern */
M2C_UNK func_02035ef8(s32);                         /* extern */
void *func_02036178();                              /* extern */

void func_020454a8(s32 arg0) {
    Obj *temp_r0;

    temp_r0 = (Obj *) func_02036178();
    if (temp_r0 != NULL) {
        func_02027644(temp_r0, arg0 + 0x3B4);
    }
    func_020357e8(arg0);
    if (func_02028714(arg0, 0, 1) != 0) {
        return;
    }
    if (func_0203552c(arg0, 0) != 0) {
        return;
    }
    if (func_020353c8(arg0, 0) != 0) {
        return;
    }
    if ((temp_r0 != NULL) && (temp_r0->unk_ea == 0x2FD)) {
        return;
    }
    func_02035ef8(arg0);
    func_0202f8c0(arg0);
}
