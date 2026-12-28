#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4890];
    u32 unk_4890;
    u32 unk_4894;
} Obj;
void func_02112884(s32, s32, s32, s32);
void func_02112920(s32, s32, s32, s32);
void func_020fc5f0(M2C_UNK, M2C_UNK, M2C_UNK);
void func_0210f1bc(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32);
M2C_UNK func_020c75b0(void *, M2C_UNK, M2C_UNK, s32, s32, s32);
void func_02111ccc(s32 arg0, s32 arg1) {
    s32 mode;

    if (data_0215bca8 == 0) {
        return;
    }
    ((Obj *) data_0215bca8)->unk_4890 = arg0;
    ((Obj *) data_0215bca8)->unk_4894 = arg1;
    mode                              = 4;
    if (((*(volatile u16 *) 0x04000304 & 0x8000) >> 0xF) == 1) {
        mode = 3;
    } else if (((*(volatile u16 *) 0x04000304 & 0x8000) >> 0xF) == 0) {
        mode = 1;
    }
    if (mode == 4) {
        return;
    }
    func_02112884(mode, 0x22, 0, 0);
    func_02112920(mode, 0x22, arg0, arg1);
}
