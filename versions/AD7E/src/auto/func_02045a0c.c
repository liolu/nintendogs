/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xea];
    s16 unk_ea;
} Obj;

s32 func_02028a40(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_0202fd30(M2C_UNK);                     /* extern */
s32 func_02035838(M2C_UNK, M2C_UNK);                /* extern */
s32 func_0203599c(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_02035c58(M2C_UNK);                     /* extern */
M2C_UNK func_02036368(M2C_UNK);                     /* extern */
void *func_020365e8();                              /* extern */
M2C_UNK func_0204d964(M2C_UNK, void *);             /* extern */

void func_02045a0c(M2C_UNK arg0) {
    Obj *temp_r0;

    temp_r0 = (Obj *) func_020365e8();
    func_0204d964(arg0, temp_r0);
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
