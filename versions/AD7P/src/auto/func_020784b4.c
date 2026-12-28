/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x18];
    u8 unk_18;
} Obj;

M2C_UNK func_0207e89c(M2C_UNK, s32);                /* extern */

void func_020784b4(M2C_UNK arg0, Obj *arg1) {
    func_0207e89c(arg0, arg1->unk_18 * 0x38);
}
