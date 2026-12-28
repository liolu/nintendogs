/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x10];
    s32 unk_10;
} Obj;

s32 func_0210a5c0(M2C_UNK);                         /* extern */

s32 func_02114a60(void) {
    s32 var_r4;

    var_r4 = 0;
    if (func_0210a5c0(8) != 0) {
        var_r4 = ((Obj *) data_0215bf9c)->unk_10;
    }
    return var_r4;
}
