/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x14];
    void *unk_14;
} Obj;

void *func_0207dc0c(s32, M2C_UNK, M2C_UNK);         /* extern */
s32 func_0207dc5c(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_0208ac5c();                            /* extern */
M2C_UNK func_0208ac7c();                            /* extern */

void func_0208b804(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;

    temp_r0       = func_0207dc5c(arg0, arg1, 0);
    data_02156760 = temp_r0;
    data_02156758 = func_0207dc0c(temp_r0, 0x18, 4);
    func_0208ac5c();
    ((Obj *) data_02156758)->unk_14 = func_0207dc0c(data_02156760, 0x13C, 4);
    data_0215675c                   = 1;
    func_0208ac7c();
}
