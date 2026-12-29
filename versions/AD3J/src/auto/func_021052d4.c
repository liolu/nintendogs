/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
    s32 unk_10;
} Obj;

s32 func_02105ec8(void *, M2C_UNK, M2C_UNK);        /* extern */
void *func_02106e64();                              /* extern */

s32 func_021052d4(s32 arg0, s32 arg1, M2C_UNK arg2, s32 arg3) {
    s32 var_r4;
    Obj *temp_r0;

    var_r4  = 0;
    temp_r0 = (Obj *) func_02106e64();
    if ((temp_r0->unk_10 != 0) && ((arg3 != 0) || (temp_r0->unk_0c != data_021569ec))) {
        var_r4 = func_02105ec8(temp_r0, arg2, 0);
    }
    return var_r4;
}
