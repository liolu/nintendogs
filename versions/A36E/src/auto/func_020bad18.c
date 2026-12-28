/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x14];
    void *unk_14;
} Obj;

void *func_0207ce40(s32, M2C_UNK, M2C_UNK);         /* extern */
s32 func_0207ce90(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_020ba164();                            /* extern */
M2C_UNK func_020ba184();                            /* extern */

void func_020bad18(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;

    temp_r0       = func_0207ce90(arg0, arg1, 0);
    data_02153900 = temp_r0;
    data_021538f8 = func_0207ce40(temp_r0, 0x18, 4);
    func_020ba164();
    ((Obj *) data_021538f8)->unk_14 = func_0207ce40(data_02153900, 0x13C, 4);
    data_021538fc                   = 1;
    func_020ba184();
}
