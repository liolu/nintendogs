/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x10];
    s32 unk_10;
} Obj;

s32 func_020e3b98(M2C_UNK);                         /* extern */
extern void *data_02159fc4;

s32 func_020edcac(void) {
    s32 var_r4;

    var_r4 = 0;
    if (func_020e3b98(8) != 0) {
        var_r4 = ((Obj *) data_02159fc4)->unk_10;
    }
    return var_r4;
}
