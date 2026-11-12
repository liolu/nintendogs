/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_020021f8(void *);                      /* extern */
M2C_UNK func_02002210(void *);                      /* extern */
M2C_UNK func_02122024(s32, M2C_UNK, s32, M2C_UNK);  /* extern */
s32 func_02122588();                                /* extern */
M2C_UNK func_02122658(s32);                         /* extern */
M2C_UNK func_021226e8(M2C_UNK);                     /* extern */
M2C_UNK func_02070760(void *);                      /* extern */

void func_02070794(void *arg0) {
    s32 temp_r5;

    if (((s32) (M2C_FIELD(arg0, s32 *, 0x24) << 0x1E) >> 0x1F) != 0) {
        func_02122024(M2C_FIELD(arg0, s32 *, 0x44), 0, 1 << M2C_FIELD(arg0, s32 *, 0x40), 0);
        func_02002210(arg0 + 8);
        func_020021f8(arg0 + 0x14);
        M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) & ~2);
        temp_r5                      = func_02122588();
        func_021226e8(1);
        func_02122658(temp_r5);
    }
    func_02070760(arg0);
}
