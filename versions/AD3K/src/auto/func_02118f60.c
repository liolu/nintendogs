/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x640];
    s32 unk_640;
    s32 unk_644;
} Obj;

M2C_UNK func_01ffd77c(M2C_UNK);
M2C_UNK func_0202324c(M2C_UNK);
M2C_UNK func_020962cc(M2C_UNK);

s32 func_02118f60(s32 arg0) {
    s32 temp_r0;
    s32 var_r4;
    Obj *temp_r0_2;

    var_r4  = 0;
    temp_r0 = func_01ffd77c((s32) (s16) arg0);
    if ((temp_r0 != 0) &&
        (((temp_r0_2 = (void *) func_0202324c(temp_r0), (temp_r0_2->unk_640 == 0xFFFF)) && (temp_r0_2->unk_644 == 0xFFFF)) ||
         (func_020962cc((s32) temp_r0_2) == 0))) {
        var_r4 = 1;
    }
    return var_r4;
}
