/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

s32 func_0206c054(s32 *);                           /* extern */
M2C_UNK func_0206e76c(s32 *, M2C_UNK, M2C_UNK);     /* extern */
M2C_UNK func_020a0a50(M2C_UNK, M2C_UNK);            /* extern */

s32 func_020a2b68(void) {
    s32 var_r0;

    if (data_0215c8bc != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if ((var_r0 == 0) || ((var_r0 != 0) && (func_0206c054(&data_0215c8bc) != 0x7B))) {
        func_020a0a50(0, 0);
        func_0206e76c(&data_0215c8bc, 0x13, 0x7B);
        return 1;
    }
    return 0;
}
