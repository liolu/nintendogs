/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x28];
    s32 unk_28;
} Obj;

M2C_UNK func_0209196c(M2C_UNK);                     /* extern */
M2C_UNK func_020b463c(s32);                         /* extern */

void func_02091b74(void) {
    func_0209196c(0);
    func_020b463c(((Obj *) data_021577c0)->unk_28);
    data_021577c0 = NULL;
}
