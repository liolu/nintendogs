/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x14];
    void *unk_14;
} Obj;

void *func_0207dbc4(s32, M2C_UNK, M2C_UNK);         /* extern */
s32 func_0207dc14(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_020dc8fc();                            /* extern */
M2C_UNK func_020dc91c();                            /* extern */

void func_020dd470(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;

    temp_r0       = func_0207dc14(arg0, arg1, 0);
    data_0215ac68 = temp_r0;
    data_0215ac60 = func_0207dbc4(temp_r0, 0x18, 4);
    func_020dc8fc();
    ((Obj *) data_0215ac60)->unk_14 = func_0207dbc4(data_0215ac68, 0x13C, 4);
    data_0215ac64                   = 1;
    func_020dc91c();
}
