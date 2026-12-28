/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    u8 unk_08[0x8];
    s32 unk_10;
} Unk1;

typedef struct {
    u8 unk_00[0x214];
    void **unk_214;
} Obj;

M2C_UNK func_0211109c(void *, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */

void func_020ded64(Obj *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    Unk1 *temp_lr;

    temp_lr = (Unk1 *) (*arg0->unk_214);
    func_0211109c(arg0, arg1, arg2, temp_lr->unk_04, temp_lr->unk_10, 0);
}
