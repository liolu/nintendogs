/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
} Obj;

s32 func_0202ada4(Obj *arg0) {
    s32 var_ip;
    s32 var_r0;

    var_ip = 0;
loop_1:
    if (var_ip != arg0->unk_88) {
        if ((var_ip < 0) || (var_ip >= 3)) {
            var_r0 = 0;
        } else {
            var_r0 = M2C_FIELD((((s32) data_02151e84) + (var_ip * 4)), s32 *, 0x54);
        }
        if (var_r0 != 0) {
            return var_r0;
        }
        goto block_8;
    }
block_8:
    var_ip = (s32) (s16) (var_ip + 1);
    if (var_ip >= 3) {
        return 0;
    }
    goto loop_1;
}
