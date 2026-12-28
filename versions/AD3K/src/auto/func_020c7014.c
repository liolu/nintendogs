/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
} Obj;

s32 func_01ffd77c(M2C_UNK);                         /* extern */
M2C_UNK func_0202214c(s32, M2C_UNK);                /* extern */
s32 func_020be8ec(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */

s32 func_020c7014(Obj *arg0, M2C_UNK arg1) {
    s32 temp_r0;

    if (func_020be8ec(arg0, 4, arg1, -1) != 0) {
        temp_r0 = func_01ffd77c(arg1);
        if (arg0->unk_90 == 6) {
            func_0202214c(temp_r0, 0x2A);
        } else {
            func_0202214c(temp_r0, 0x25);
        }
        return 1;
    }
    return 0;
}
