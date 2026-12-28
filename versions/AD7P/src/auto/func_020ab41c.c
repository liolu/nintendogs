/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
} Obj;

M2C_UNK func_0200b6b4(M2C_UNK, s32, void *, M2C_UNK, s32); /* extern */

void func_020ab41c(Obj *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_lr;

    temp_lr = arg0->unk_1c;
    func_0200b6b4(arg1, temp_lr + 0x30, (u8 *) arg0 + 0x9C, arg2, temp_lr + 0x48);
}
