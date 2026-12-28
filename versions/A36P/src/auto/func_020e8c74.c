/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x94];
    s16 unk_94;
} Obj;

s32 func_01ffdb08(M2C_UNK);                         /* extern */
M2C_UNK func_0202707c(s32, M2C_UNK);                /* extern */
M2C_UNK func_020274e8(s32, s16);                    /* extern */
s32 func_02034528();                                /* extern */
M2C_UNK func_020c604c(void *);                      /* extern */
M2C_UNK func_020aace4(s16);                         /* extern */

void func_020e8c74(Obj *arg0, M2C_UNK arg1) {
    s32 temp_r4;

    temp_r4 = func_01ffdb08(arg1);
    if (func_02034528() == 0) {
        return;
    }
    func_0202707c(temp_r4, 0x23);
    func_020274e8(temp_r4, arg0->unk_94);
    func_020aace4(arg0->unk_94);
    func_020c604c(arg0);
}
