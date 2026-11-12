/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_0206419c();                                /* extern */
M2C_UNK func_02080704(u16 *, M2C_UNK);              /* extern */
extern void *data_0214f8d4;

s32 func_02064140(void) {
    s32 temp_r0;

    temp_r0 = func_0206419c();
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_02080704(M2C_FIELD(data_0214f8d4, u16 **, 4), 2);
    if ((u32) *M2C_FIELD(data_0214f8d4, u16 **, 4) <= 1U) {
        return 3;
    }
    return 0;
}
