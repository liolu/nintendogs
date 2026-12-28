/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xc];
    s16 unk_0c;
} Obj;

s32 func_020a1828(s16, M2C_UNK, M2C_UNK);           /* extern */
s32 func_020df130();                                /* extern */

s32 func_0209d4bc(Obj *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    if (func_020df130() == -0xB) {
        return -1;
    }
    return func_020a1828(arg0->unk_0c, arg1, arg2);
}
