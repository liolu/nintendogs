/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_0206419c();                                /* extern */
void *func_020641b8();                              /* extern */
s32 func_0208112c();                                /* extern */
M2C_UNK func_02081140(s32);                         /* extern */

s32 func_02064a34(s32 arg0) {
    s32 temp_r0;
    s32 temp_r5;

    temp_r5 = func_0208112c();
    temp_r0 = func_0206419c();
    if (temp_r0 != 0) {
        func_02081140(temp_r5);
        return temp_r0;
    }
    M2C_FIELD(func_020641b8(), s32 *, 0xBC) = arg0;
    func_02081140(temp_r5);
    return 0;
}
