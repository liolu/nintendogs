/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x98];
    s16 unk_98;
} Obj;

s32 func_01ffdb08(s16);                             /* extern */
M2C_UNK func_020270ec(s32, M2C_UNK);                /* extern */
M2C_UNK func_02027560(s32, M2C_UNK);                /* extern */
s32 func_02092788(void *, M2C_UNK, s16, M2C_UNK);   /* extern */

s32 func_0209adf8(Obj *arg0, M2C_UNK arg1) {
    s32 temp_r0;

    if (func_02092788(arg0, 8, arg0->unk_98, -1) == 0) {
        return 0;
    }
    temp_r0 = func_01ffdb08(arg0->unk_98);
    func_020270ec(temp_r0, 0x2B);
    func_02027560(temp_r0, arg1);
    return 1;
}
