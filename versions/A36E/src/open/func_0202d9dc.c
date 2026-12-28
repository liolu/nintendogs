#include "m2c.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;
extern M2C_UNK data_02139a07;
extern M2C_UNK data_021383f0;
s32 func_0202ef44(s32, s32, s32);
s32 func_0202ecfc(s32, s32, s32);
s32 func_0202d9dc(Obj *arg0) {
    s8 var_r1;
    s32 temp_r2;

    temp_r2 = arg0->unk_152;
    var_r1  = *((u8 *) ((s8 *) &data_02139a07 + (temp_r2 * 8)));
    return (s16) * ((s32 *) ((s8 *) &data_021383f0 + (var_r1 * 4)));
}
