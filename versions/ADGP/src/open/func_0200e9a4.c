#include "m2c.h"

typedef struct {
    u8 unk_00[0x148];
    s16 unk_148;
    u8 unk_14a[0x8];
    s16 unk_152;
} Obj;
s32 func_02028124(s32);
void func_02025264(M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_0203567c(M2C_UNK);
void func_0202fd7c(M2C_UNK, M2C_UNK, M2C_UNK);
void func_0200e9a4(Obj *arg0) {
    func_02025264((M2C_UNK) arg0, 9, (s32) (((s64) func_02028124((M2C_UNK) arg0) * 0x200 + 0x800) >> 12));
    arg0->unk_152 = arg0->unk_148;
    if (func_0203567c((M2C_UNK) arg0) != 0) {
        arg0->unk_152 = 0;
        func_0202fd7c((M2C_UNK) arg0, (M2C_UNK) arg0 + 0x100, 0);
    }
}
