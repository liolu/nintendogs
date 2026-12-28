/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x14];
    void *unk_14;
} Obj;

void *func_02078c6c(s32, M2C_UNK, M2C_UNK);         /* extern */
s32 func_02078cbc(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_020dd948();                            /* extern */
M2C_UNK func_020dd968();                            /* extern */

void func_020de4bc(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;

    temp_r0       = func_02078cbc(arg0, arg1, 0);
    data_0215dc08 = temp_r0;
    data_0215dc00 = func_02078c6c(temp_r0, 0x18, 4);
    func_020dd948();
    ((Obj *) data_0215dc00)->unk_14 = func_02078c6c(data_0215dc08, 0x13C, 4);
    data_0215dc04                   = 1;
    func_020dd968();
}
