/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xc];
    s16 unk_0c;
} Obj;

s32 func_020efed8(M2C_UNK *, s16, M2C_UNK, M2C_UNK, s32); /* extern */
s32 func_020f7170();                                /* extern */

s32 func_020ec17c(Obj *arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3) {
    if (func_020f7170() == -0xB) {
        return -1;
    }
    return func_020efed8(&data_02154d90, arg0->unk_0c, arg1, arg2, arg3);
}
