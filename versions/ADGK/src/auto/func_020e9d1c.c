/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x94];
    s16 unk_94;
} Obj;

s32 func_01ffd77c(M2C_UNK);                         /* extern */
M2C_UNK func_0202214c(s32, M2C_UNK);                /* extern */
M2C_UNK func_020225b8(s32, s16);                    /* extern */
s32 func_0202f5f8();                                /* extern */
M2C_UNK func_020c7114(void *);                      /* extern */
M2C_UNK func_020abea8(s16);                         /* extern */

void func_020e9d1c(Obj *arg0, M2C_UNK arg1) {
    s32 temp_r4;

    temp_r4 = func_01ffd77c(arg1);
    if (func_0202f5f8() == 0) {
        return;
    }
    func_0202214c(temp_r4, 0x23);
    func_020225b8(temp_r4, arg0->unk_94);
    func_020abea8(arg0->unk_94);
    func_020c7114(arg0);
}
