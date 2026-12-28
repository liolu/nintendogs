/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xc];
    s16 unk_0c;
} Obj;

s32 func_02118114(M2C_UNK *, s16, M2C_UNK, M2C_UNK, s32); /* extern */
s32 func_0208d4c4();                                /* extern */

s32 func_02114310(Obj *arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3) {
    if (func_0208d4c4() == -0xB) {
        return -1;
    }
    return func_02118114(&data_0215bb6c, arg0->unk_0c, arg1, arg2, arg3);
}
