/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02063ca0();                                /* extern */
void *func_02063cbc();                              /* extern */
s32 func_02080448();                                /* extern */
M2C_UNK func_0208045c(s32);                         /* extern */

s32 func_02064490(s32 arg0) {
    s32 temp_r0;
    s32 temp_r5;

    temp_r5 = func_02080448();
    temp_r0 = func_02063ca0();
    if (temp_r0 != 0) {
        func_0208045c(temp_r5);
        return temp_r0;
    }
    M2C_FIELD(func_02063cbc(), s32 *, 0xBC) = arg0;
    func_0208045c(temp_r5);
    return 0;
}
