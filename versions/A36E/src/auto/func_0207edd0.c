/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0207ecc4();                            /* extern */
s32 func_02080448();                                /* extern */
M2C_UNK func_0208045c(s32);                         /* extern */

void func_0207edd0(void *arg0) {
    s32 temp_r4;

    temp_r4                      = func_02080448();
    M2C_FIELD(arg0, s32 *, 0x64) = 1;
    func_0207ecc4();
    func_0208045c(temp_r4);
}
