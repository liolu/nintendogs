/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x10];
    s32 unk_10;
} Obj;

s32 func_0210b2e8(M2C_UNK);                         /* extern */

s32 func_02116f58(void) {
    s32 var_r4;

    var_r4 = 0;
    if (func_0210b2e8(8) != 0) {
        var_r4 = ((Obj *) data_0215ee14)->unk_10;
    }
    return var_r4;
}
