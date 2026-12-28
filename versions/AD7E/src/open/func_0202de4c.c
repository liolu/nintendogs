#include "m2c.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;
extern M2C_UNK data_0213d527;
extern M2C_UNK data_0213bf10;
s32 func_0202f3b4(s32, s32, s32);
s32 func_0202f16c(s32, s32, s32);
s32 func_0202de4c(Obj *arg0) {
    s8 var_r1;
    s32 temp_r2;

    temp_r2 = arg0->unk_152;
    var_r1  = *((u8 *) ((s8 *) &data_0213d527 + (temp_r2 * 8)));
    return (s16) * ((s32 *) ((s8 *) &data_0213bf10 + (var_r1 * 4)));
}
