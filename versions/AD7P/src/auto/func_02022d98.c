/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xa5];
    u8 unk_a5;
    u8 unk_a6[0x4a];
    s16 unk_f0;
} Obj;

s32 func_02022d98(Obj *arg0) {
    s16 temp_r1;
    s32 var_r1;
    s32 var_r2;

    temp_r1 = arg0->unk_f0;
    if (((s32) temp_r1 >= 0x5B) && ((s32) temp_r1 < 0x6F)) {
        var_r2 = 1;
    } else {
        var_r2 = 0;
    }
    if (var_r2 != 0) {
        var_r1 = 1;
    } else if (((s32) temp_r1 >= 0xF) && ((s32) temp_r1 <= 0x4A)) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    if (var_r1 != 0) {
        return (s32) arg0->unk_a5;
    }
    return 0;
}
