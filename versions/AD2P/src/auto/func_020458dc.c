/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xea];
    s16 unk_ea;
} Obj;

M2C_UNK func_02027654(void *, s32);                 /* extern */
s32 func_020289d0(s32, M2C_UNK, M2C_UNK);           /* extern */
M2C_UNK func_0202fcc0(s32);                         /* extern */
s32 func_020357c8(s32, M2C_UNK);                    /* extern */
s32 func_0203592c(s32, M2C_UNK);                    /* extern */
M2C_UNK func_02035be8(s32);                         /* extern */
M2C_UNK func_020362f8(s32);                         /* extern */
void *func_02036578();                              /* extern */

void func_020458dc(s32 arg0) {
    Obj *temp_r0;

    temp_r0 = (Obj *) func_02036578();
    if (temp_r0 != NULL) {
        func_02027654(temp_r0, arg0 + 0x3B4);
    }
    func_02035be8(arg0);
    if (func_020289d0(arg0, 0, 1) != 0) {
        return;
    }
    if (func_0203592c(arg0, 0) != 0) {
        return;
    }
    if (func_020357c8(arg0, 0) != 0) {
        return;
    }
    if ((temp_r0 != NULL) && (temp_r0->unk_ea == 0x2FD)) {
        return;
    }
    func_020362f8(arg0);
    func_0202fcc0(arg0);
}
