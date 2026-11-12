/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0207f9dc();                            /* extern */
s32 func_0208112c();                                /* extern */
M2C_UNK func_02081140(s32);                         /* extern */

void func_0207fae8(void *arg0) {
    s32 temp_r4;

    temp_r4                      = func_0208112c();
    M2C_FIELD(arg0, s32 *, 0x64) = 1;
    func_0207f9dc();
    func_02081140(temp_r4);
}
