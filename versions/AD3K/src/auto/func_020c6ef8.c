/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x98];
    s16 unk_98;
} Obj;

s32 func_01ffd77c(s16);                             /* extern */
M2C_UNK func_0202214c(s32, M2C_UNK);                /* extern */
M2C_UNK func_020225c0(s32, M2C_UNK);                /* extern */
s32 func_020be8ec(void *, M2C_UNK, s16, M2C_UNK);   /* extern */

s32 func_020c6ef8(Obj *arg0, M2C_UNK arg1) {
    s32 temp_r0;

    if (func_020be8ec(arg0, 8, arg0->unk_98, -1) == 0) {
        return 0;
    }
    temp_r0 = func_01ffd77c(arg0->unk_98);
    func_0202214c(temp_r0, 0x2C);
    func_020225c0(temp_r0, arg1);
    return 1;
}
