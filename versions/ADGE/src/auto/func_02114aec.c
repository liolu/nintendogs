#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x2e];
    s16 unk_2e;
    s16 unk_30;
    u8 unk_32[0x8e];
    s32 unk_c0;
    u8 unk_c4[0x3c];
    s16 unk_100;
} Obj;

s32 func_02114aec(Obj *arg0) {
    s32 var_r3;

    var_r3 = 0;
    if ((s32) arg0->unk_c0 >= 0x2A30) {
        arg0->unk_2e  = 2;
        arg0->unk_30  = 0;
        arg0->unk_100 = 7;
        var_r3                        = 1;
    }
    return var_r3;
}
