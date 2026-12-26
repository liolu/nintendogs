#include "m2c.h"

typedef struct {
    u8 unk_00[0x14];
    s16 unk_14;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    s16 unk_04;
    u8 unk_06[0x2];
    u16 unk_08;
    u8 unk_0a[0x4];
    s16 unk_0e;
    u8 unk_10[0x34c];
    s32 unk_35c;
} Obj;

extern M2C_UNK data_02130da8;

s32 func_020ccdc8(Obj *arg0) {
    s32 var_r3;

    var_r3 = 0;
    if (((s32) arg0->unk_0e <= 0) && (arg0->unk_35c == 0)) {
        var_r3                      = 1;
        arg0->unk_04   = (s16) ((Unk1 *) &data_02130da8)->unk_14;
        arg0->unk_0e = 0x1E;
        arg0->unk_08   = (u16) (arg0->unk_08 | 2);
    }
    return var_r3;
}
