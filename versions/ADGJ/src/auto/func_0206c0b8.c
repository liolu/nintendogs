/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x20];
    s16 unk_20;
} Obj;

M2C_UNK func_0206cef4(M2C_UNK);

s32 func_0206c0b8(void) {
    s32 var_r0;
    s32 var_r6;

    var_r6 = 0;
loop_1:
    if ((var_r6 < 0) || ((s32) ((Obj *) data_0214b68c)->unk_20 <= var_r6)) {
        var_r0 = 0;
    } else {
        var_r0 = M2C_FIELD((data_0214b68c + (var_r6 * 4)), s32 *, 4);
    }
    if ((var_r0 != 0) && (func_0206cef4(var_r0) == 0)) {
        return 1;
    }
    var_r6 = (s32) (s16) (var_r6 + 1);
    if (var_r6 >= 7) {
        return 0;
    }
    goto loop_1;
}
