/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xea];
    s16 unk_ea;
} Obj;

M2C_UNK func_02022724(void *, s32);                 /* extern */
s32 func_02023aa0(s32, M2C_UNK, M2C_UNK);           /* extern */
M2C_UNK func_0202ad90(s32);                         /* extern */
s32 func_02030898(s32, M2C_UNK);                    /* extern */
s32 func_020309fc(s32, M2C_UNK);                    /* extern */
M2C_UNK func_02030cb8(s32);                         /* extern */
M2C_UNK func_020313c8(s32);                         /* extern */
void *func_02031648();                              /* extern */

void func_020409ac(s32 arg0) {
    Obj *temp_r0;

    temp_r0 = (Obj *) func_02031648();
    if (temp_r0 != NULL) {
        func_02022724(temp_r0, arg0 + 0x3B4);
    }
    func_02030cb8(arg0);
    if (func_02023aa0(arg0, 0, 1) != 0) {
        return;
    }
    if (func_020309fc(arg0, 0) != 0) {
        return;
    }
    if (func_02030898(arg0, 0) != 0) {
        return;
    }
    if ((temp_r0 != NULL) && (temp_r0->unk_ea == 0x2FD)) {
        return;
    }
    func_020313c8(arg0);
    func_0202ad90(arg0);
}
