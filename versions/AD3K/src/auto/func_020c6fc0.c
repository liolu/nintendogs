/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    u8 unk_92[0x6];
    s16 unk_98;
} Obj;

s32 func_01ffd77c(s16);                             /* extern */
M2C_UNK func_0202214c(s32, M2C_UNK);                /* extern */
s32 func_020be8ec(void *, M2C_UNK, s16, M2C_UNK);   /* extern */

s32 func_020c6fc0(Obj *arg0) {
    if (func_020be8ec(arg0, 5, arg0->unk_98, -1) != 0) {
        if (arg0->unk_90 == 8) {
            func_0202214c(func_01ffd77c(arg0->unk_98), 0x2D);
        }
        return 1;
    }
    return 0;
}
