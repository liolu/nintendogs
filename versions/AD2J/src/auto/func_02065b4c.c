/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x14];
    void *unk_14;
} Obj;

M2C_UNK func_02064a8c(void *, M2C_UNK, s32, s16);   /* extern */
s32 func_02064efc(void *, M2C_UNK, s32);            /* extern */
s32 func_020653d8(M2C_UNK, s32 *, M2C_UNK, s16);    /* extern */

s32 func_02065b4c(Obj *arg0, M2C_UNK arg1, s32 *arg2, M2C_UNK arg3, s16 arg4) {
    s32 var_r4;

    var_r4 = func_020653d8(arg1, arg2, arg3, arg4);
    if (var_r4 >= 0) {
        if (func_02064efc(arg0->unk_14, arg1, *arg2) != 1) {
            var_r4 = -4;
        } else {
            func_02064a8c(arg0->unk_14, arg1, *arg2, arg4);
            M2C_FIELD(arg0->unk_14, s16 *, 2) = 0x100;
        }
    }
    return var_r4;
}
