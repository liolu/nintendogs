/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x94];
    s16 unk_94;
} Obj;

s32 func_01ffda04(M2C_UNK);                         /* extern */
M2C_UNK func_020309bc(s32, M2C_UNK);                /* extern */
M2C_UNK func_02030e28(s32, s16);                    /* extern */
s32 func_0203da3c();                                /* extern */
M2C_UNK func_020755c0(void *);                      /* extern */
M2C_UNK func_020cd9a4(s16);                         /* extern */

void func_021107e8(Obj *arg0, M2C_UNK arg1) {
    s32 temp_r4;

    temp_r4 = func_01ffda04(arg1);
    if (func_0203da3c() == 0) {
        return;
    }
    func_020309bc(temp_r4, 0x23);
    func_02030e28(temp_r4, arg0->unk_94);
    func_020cd9a4(arg0->unk_94);
    func_020755c0(arg0);
}
