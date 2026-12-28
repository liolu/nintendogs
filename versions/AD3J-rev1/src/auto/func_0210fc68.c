/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x98];
    s16 unk_98;
} Obj;

s32 func_01ffda04(s16);                             /* extern */
M2C_UNK func_02027044(s32, M2C_UNK);                /* extern */
M2C_UNK func_020274b8(s32, M2C_UNK);                /* extern */
s32 func_021077a4(void *, M2C_UNK, s16, M2C_UNK);   /* extern */

s32 func_0210fc68(Obj *arg0, M2C_UNK arg1) {
    s32 temp_r0;

    if (func_021077a4(arg0, 8, arg0->unk_98, -1) == 0) {
        return 0;
    }
    temp_r0 = func_01ffda04(arg0->unk_98);
    func_02027044(temp_r0, 0x2B);
    func_020274b8(temp_r0, arg1);
    return 1;
}
