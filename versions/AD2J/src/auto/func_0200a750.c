/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xc];
    s16 unk_0c;
} Obj;

s32 func_0200e9a8(s16, M2C_UNK, M2C_UNK);           /* extern */
s32 func_02067cc4();                                /* extern */

s32 func_0200a750(Obj *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    if (func_02067cc4() == -0xB) {
        return -1;
    }
    return func_0200e9a8(arg0->unk_0c, arg1, arg2);
}
