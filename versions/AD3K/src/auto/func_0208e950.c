/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u16 unk_00;
} Obj;

s32 func_020869ec(M2C_UNK, M2C_UNK);                /* extern */
s32 func_0208f7cc(M2C_UNK);                         /* extern */
M2C_UNK func_0208ff04(s32, s32);                    /* extern */
M2C_UNK func_0208ff30(s32, s32);                    /* extern */
M2C_UNK func_0208ff5c(s32, s32);                    /* extern */
M2C_UNK func_0208ff88();                            /* extern */

s32 func_0208e950(M2C_UNK arg0, Obj *arg1) {
    s32 temp_r4;
    u32 var_r7;

    temp_r4 = func_020869ec(arg0, 0x48);
    func_0208ff88();
    func_0208ff5c(temp_r4, M2C_FIELD(arg1, s32(**)(M2C_UNK), 4)(arg0));
    for (var_r7 = 0; var_r7 < (u32) arg1->unk_00; var_r7 += 1) {
        func_0208ff30(temp_r4, M2C_FIELD(arg1, s32(**)(M2C_UNK, u32), 8)(arg0, var_r7));
    }
    func_0208ff04(temp_r4, func_0208f7cc(arg0));
    return temp_r4;
}
