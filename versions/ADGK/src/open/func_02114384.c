#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4894];
    u32 unk_4890;
    u32 unk_4894;
} Obj;
void func_02114ef0(s32, s32, s32, s32);
void func_02114f8c(s32, s32, s32, s32);
void func_020fd60c(M2C_UNK, M2C_UNK, M2C_UNK);
void func_0211186c(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32);
M2C_UNK func_020c860c(void *, M2C_UNK, M2C_UNK, s32, s32, s32);
void func_02114384(s32 arg0, s32 arg1) {
    s32 mode;

    if (data_0215ec98 == 0) {
        return;
    }
    ((Obj *) data_0215ec98)->unk_4890 = arg0;
    ((Obj *) data_0215ec98)->unk_4894 = arg1;
    mode                              = 4;
    if (((*(volatile u16 *) 0x04000304 & 0x8000) >> 0xF) == 1) {
        mode = 3;
    } else if (((*(volatile u16 *) 0x04000304 & 0x8000) >> 0xF) == 0) {
        mode = 1;
    }
    if (mode == 4) {
        return;
    }
    func_02114ef0(mode, 0x20, 0, 0);
    func_02114f8c(mode, 0x20, arg0, arg1);
}
