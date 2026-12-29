/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
} Obj;

s32 func_01ffda04(M2C_UNK);                         /* extern */
M2C_UNK func_020309bc(s32, M2C_UNK);                /* extern */
s32 func_0206cf44(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */

s32 func_020754c0(Obj *arg0, M2C_UNK arg1) {
    s32 temp_r0;

    if (func_0206cf44(arg0, 4, arg1, -1) != 0) {
        temp_r0 = func_01ffda04(arg1);
        if (arg0->unk_90 == 6) {
            func_020309bc(temp_r0, 0x2A);
        } else {
            func_020309bc(temp_r0, 0x25);
        }
        return 1;
    }
    return 0;
}
