/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0208050c(s32);                         /* extern */
M2C_UNK func_02080520(s32);                         /* extern */

void func_02003110(void) {
    s32 var_r4;

    var_r4 = 0;
    do {
        func_0208050c(var_r4);
        func_02080520(var_r4);
        var_r4 += 1;
    } while (var_r4 < 9);
}
