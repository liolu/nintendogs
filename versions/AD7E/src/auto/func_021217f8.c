/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x38];
    s32 unk_38;
    u8 unk_3c[0x8];
    s32 unk_44;
    s32 unk_48;
} Obj;

s32 func_021217f8(Obj *arg0, s32 arg1) {
    s32 temp_r1;
    s32 temp_r2;
    s32 var_r3;

    temp_r2 = arg0->unk_38;
    var_r3  = -1;
    if ((temp_r2 == 0) || (temp_r2 == 4)) {
        temp_r1 = arg0->unk_48 + arg1;
        if (temp_r1 < (s32) arg0->unk_44) {
            var_r3 = temp_r1;
        }
    }
    return var_r3;
}
