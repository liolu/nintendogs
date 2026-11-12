/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02063db4();                                /* extern */
void *func_02063dd0();                              /* extern */
s32 func_02080c28();                                /* extern */
M2C_UNK func_02080c3c(s32);                         /* extern */

s32 func_0206464c(s32 arg0) {
    s32 temp_r0;
    s32 temp_r5;

    temp_r5 = func_02080c28();
    temp_r0 = func_02063db4();
    if (temp_r0 != 0) {
        func_02080c3c(temp_r5);
        return temp_r0;
    }
    M2C_FIELD(func_02063dd0(), s32 *, 0xBC) = arg0;
    func_02080c3c(temp_r5);
    return 0;
}
