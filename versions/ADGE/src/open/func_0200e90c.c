#include "m2c.h"

typedef struct {
    u8 unk_00[0x52];
    s16 unk_52;
} Unk1;

typedef struct {
    u8 unk_00[0x148];
    s16 unk_148;
    u8 unk_14a[0x8];
    s16 unk_152;
} Obj;
s32 func_02028114(s32);
void func_0202507c(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_0203535c(M2C_UNK);
void func_0202fa5c(M2C_UNK, M2C_UNK, M2C_UNK);
void func_0200e90c(Obj *arg0) {
    s32 v;
    Unk1 *work;

    v = (s32) (((s64) func_02028114((M2C_UNK) arg0) * -630 + 0x800) >> 12);
    func_0202507c((M2C_UNK) arg0, 9, 0x11, v);
    arg0->unk_152 = arg0->unk_148;
    if (func_0203535c((M2C_UNK) arg0) != 0) {
        work                         = (Unk1 *) ((M2C_UNK) arg0 + 0x100);
        work->unk_52 = 0;
        func_0202fa5c((M2C_UNK) arg0, (M2C_UNK) work, 0);
    }
}
