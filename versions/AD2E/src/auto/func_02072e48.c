/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    s32 unk_00;
    u16 unk_04;
} Obj;

s32 func_02071ae4(s32);                             /* extern */
void *func_02071dac();                              /* extern */
s32 func_02072aa0(s32, M2C_UNK, M2C_UNK);           /* extern */
s32 func_02072c78(u16, s32, M2C_UNK, M2C_UNK, s32); /* extern */

s32 func_02072e48(s32 arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3, s32 *arg4) {
    s32 temp_r0;
    s32 var_r0;
    Obj *temp_r0_2;

    temp_r0_2 = (Obj *) func_02071dac();
    if (temp_r0_2 == NULL) {
        return 2;
    }
    temp_r0 = func_02072c78(temp_r0_2->unk_04, arg1, arg2, arg3, 0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    if (arg1 & 1) {
        var_r0 = func_02072aa0(temp_r0_2->unk_00, arg2, arg3);
        if (var_r0 == 0) {
            return 6;
        }
        goto block_8;
    }
    var_r0 = func_02071ae4(temp_r0_2->unk_00);
block_8:
    if (arg4 != NULL) {
        *arg4 = var_r0;
    }
    return 0;
}
