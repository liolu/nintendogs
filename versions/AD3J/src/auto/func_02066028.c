/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x14];
    void *unk_14;
} Obj;

void *func_020ad960(s32, M2C_UNK, M2C_UNK);         /* extern */
s32 func_020ad9b0(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_020654b4();                            /* extern */
M2C_UNK func_020654d4();                            /* extern */

void func_02066028(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;

    temp_r0       = func_020ad9b0(arg0, arg1, 0);
    data_0214a680 = temp_r0;
    data_0214a678 = func_020ad960(temp_r0, 0x18, 4);
    func_020654b4();
    ((Obj *) data_0214a678)->unk_14 = func_020ad960(data_0214a680, 0x13C, 4);
    data_0214a67c                   = 1;
    func_020654d4();
}
