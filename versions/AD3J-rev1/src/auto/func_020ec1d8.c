/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xc];
    s16 unk_0c;
} Obj;

s32 func_020f049c(s16, M2C_UNK, M2C_UNK);           /* extern */
s32 func_020f7170();                                /* extern */

s32 func_020ec1d8(Obj *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    if (func_020f7170() == -0xB) {
        return -1;
    }
    return func_020f049c(arg0->unk_0c, arg1, arg2);
}
