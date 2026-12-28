/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x14];
    void *unk_14;
} Obj;

void *func_0207d51c(s32, M2C_UNK, M2C_UNK);         /* extern */
s32 func_0207d56c(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_020dc890();                            /* extern */
M2C_UNK func_020dc8b0();                            /* extern */

void func_020dd404(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;

    temp_r0       = func_0207d56c(arg0, arg1, 0);
    data_0215ae08 = temp_r0;
    data_0215ae00 = func_0207d51c(temp_r0, 0x18, 4);
    func_020dc890();
    ((Obj *) data_0215ae00)->unk_14 = func_0207d51c(data_0215ae08, 0x13C, 4);
    data_0215ae04                   = 1;
    func_020dc8b0();
}
