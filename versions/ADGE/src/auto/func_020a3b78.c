/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
    u8 unk_0c[0x4];
    s32 unk_10;
} Obj;

s32 func_020a3b78(Obj *arg0, s32 arg1) {
    s32 var_r3;

    var_r3 = 0;
    switch (arg1) {
        default:
            break;
        case 3:
            arg0->unk_10 = 0;
            var_r3                       = 1;
            break;
        case 4:
            var_r3                       = 1;
            arg0->unk_10 = 1;
            break;
        case 5:
            arg0->unk_10 = 2;
            var_r3                       = 1;
            break;
        case 6:
            arg0->unk_10 = 3;
            var_r3                       = 1;
            break;
        case 7:
            arg0->unk_10 = 4;
            var_r3                       = 1;
            break;
    }
    if ((s32) arg0->unk_10 >= (s32) arg0->unk_08) {
        var_r3                       = 0;
        arg0->unk_10 = -1;
    }
    return var_r3;
}
