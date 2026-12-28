/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x94];
    s16 unk_94;
} Obj;

s32 func_01ffdb08(M2C_UNK);                         /* extern */
M2C_UNK func_0202706c(s32, M2C_UNK);                /* extern */
M2C_UNK func_020274d8(s32, s16);                    /* extern */
s32 func_02034208();                                /* extern */
M2C_UNK func_020afc54(void *);                      /* extern */
M2C_UNK func_020dc1f4(s16);                         /* extern */

void func_02111b8c(Obj *arg0, M2C_UNK arg1) {
    s32 temp_r4;

    temp_r4 = func_01ffdb08(arg1);
    if (func_02034208() == 0) {
        return;
    }
    func_0202706c(temp_r4, 0x23);
    func_020274d8(temp_r4, arg0->unk_94);
    func_020dc1f4(arg0->unk_94);
    func_020afc54(arg0);
}
