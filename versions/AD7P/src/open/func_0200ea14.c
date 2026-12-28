#include "m2c.h"

typedef struct {
    u8 unk_00[0x148];
    s16 unk_148;
    u8 unk_14a[0x8];
    s16 unk_152;
} Obj;
s32 func_02028194(s32);
void func_020252d4(M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_020356ec(M2C_UNK);
void func_0202fdec(M2C_UNK, M2C_UNK, M2C_UNK);
void func_0200ea14(Obj *arg0) {
    func_020252d4((M2C_UNK) arg0, 9, (s32) (((s64) func_02028194((M2C_UNK) arg0) * 0x200 + 0x800) >> 12));
    arg0->unk_152 = arg0->unk_148;
    if (func_020356ec((M2C_UNK) arg0) != 0) {
        arg0->unk_152 = 0;
        func_0202fdec((M2C_UNK) arg0, (M2C_UNK) arg0 + 0x100, 0);
    }
}
