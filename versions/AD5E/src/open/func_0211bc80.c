#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4890];
    u32 unk_4890;
    u32 unk_4894;
} Obj;
void func_0211c818(s32, s32, s32, s32);
void func_0211c8b4(s32, s32, s32, s32);
void func_02106c68(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02119170(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32);
M2C_UNK func_020b114c(void *, M2C_UNK, M2C_UNK, s32, s32, s32);
void func_0211bc80(s32 arg0, s32 arg1) {
    s32 mode;

    if (data_02159f08 == 0) {
        return;
    }
    ((Obj *) data_02159f08)->unk_4890 = arg0;
    ((Obj *) data_02159f08)->unk_4894 = arg1;
    mode                              = 4;
    if (((*(volatile u16 *) 0x04000304 & 0x8000) >> 0xF) == 1) {
        mode = 3;
    } else if (((*(volatile u16 *) 0x04000304 & 0x8000) >> 0xF) == 0) {
        mode = 1;
    }
    if (mode == 4) {
        return;
    }
    func_0211c818(mode, 0x21, 0, 0);
    func_0211c8b4(mode, 0x21, arg0, arg1);
}
