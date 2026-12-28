/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xaa];
    u8 unk_aa;
    u8 unk_ab[0x3f];
    s16 unk_ea;
} Obj;

s32 func_0203027c(Obj *arg0) {
    s16 temp_r2;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r0_4;

    temp_r2 = arg0->unk_ea;
    if (((s32) temp_r2 >= 0x309) && ((s32) temp_r2 <= 0x30E)) {
        if (arg0->unk_aa == 2) {
            var_r0_4 = 1;
        } else {
            var_r0_4 = 0;
        }
        return var_r0_4;
    }
    if (((s32) temp_r2 >= 0x360) && ((s32) temp_r2 <= 0x37B)) {
        if (arg0->unk_aa == 2) {
            var_r0_3 = 1;
        } else {
            var_r0_3 = 0;
        }
        return var_r0_3;
    }
    if (((s32) temp_r2 >= 0x3BA) && ((s32) temp_r2 <= 0x3BF)) {
        if (arg0->unk_aa == 2) {
            var_r0_2 = 1;
        } else {
            var_r0_2 = 0;
        }
        return var_r0_2;
    }
    if (((s32) temp_r2 >= 0x413) && ((s32) temp_r2 <= 0x41C)) {
        if (arg0->unk_aa == 2) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    return 0;
}
