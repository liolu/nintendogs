/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x14];
    s32 unk_14;
} Obj;

M2C_UNK func_0200365c();           /* extern */
M2C_UNK func_02078340();                            /* extern */
void *func_02078ba4();                           /* extern */

void func_020c4a68(s32 arg0, M2C_UNK arg1) {
    Obj *temp_r0;

    func_02078340();
    temp_r0 = (Obj *) func_02078ba4(arg0);
    func_0200365c(arg1, arg0, ((u8 *) temp_r0 + temp_r0->unk_14) - arg0);
}
