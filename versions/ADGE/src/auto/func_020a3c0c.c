/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    u8 unk_08[0x4];
    s32 unk_0c;
} Obj;

s32 func_020a3c0c(Obj *arg0, s32 arg1) {
    s32 var_r3;

    var_r3 = 0;
    switch (arg1) {                                 /* irregular */
        case 2:
            arg0->unk_0c = 2;
            var_r3                      = 1;
            break;
        case 0:
            arg0->unk_0c = 0;
            var_r3                      = 1;
            break;
        case 1:
            var_r3                      = 1;
            arg0->unk_0c = 1;
            break;
    }
    if ((s32) arg0->unk_0c >= (s32) arg0->unk_04) {
        var_r3                      = 0;
        arg0->unk_0c = -1;
    }
    return var_r3;
}
