/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x94];
    s16 unk_94;
} Obj;

s32 func_01ffda04(M2C_UNK);                         /* extern */
M2C_UNK func_02027044(s32, M2C_UNK);                /* extern */
M2C_UNK func_020274b0(s32, s16);                    /* extern */
s32 func_020340c4();                                /* extern */
M2C_UNK func_0210fe20(void *);                      /* extern */
M2C_UNK func_02092ba0(s16);                         /* extern */

void func_020d6980(Obj *arg0, M2C_UNK arg1) {
    s32 temp_r4;

    temp_r4 = func_01ffda04(arg1);
    if (func_020340c4() == 0) {
        return;
    }
    func_02027044(temp_r4, 0x23);
    func_020274b0(temp_r4, arg0->unk_94);
    func_02092ba0(arg0->unk_94);
    func_0210fe20(arg0);
}
