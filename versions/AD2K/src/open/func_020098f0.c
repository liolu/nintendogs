#include "m2c.h"

typedef struct {
    u8 unk_00[0x148];
    s16 unk_148;
    u8 unk_14a[0x8];
    s16 unk_152;
} Obj;
s32 func_020231f4(s32);
void func_020200c0(M2C_UNK, M2C_UNK);
M2C_UNK func_0203074c(M2C_UNK);
void func_0202ae4c(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020098f0(Obj *arg0) {
    s32 v;

    v = (s32) (((s64) func_020231f4((M2C_UNK) arg0) * 0x66 + 0x800) >> 12);
    func_020200c0((M2C_UNK) arg0, -v);
    arg0->unk_152 = arg0->unk_148;
    if (func_0203074c((M2C_UNK) arg0) != 0) {
        arg0->unk_152 = 0;
        func_0202ae4c((M2C_UNK) arg0, (M2C_UNK) arg0 + 0x100, 0);
    }
}
