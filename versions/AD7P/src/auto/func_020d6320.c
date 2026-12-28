/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

u16 func_02064ec8(M2C_UNK, M2C_UNK *);              /* extern */
s32 func_0208134c();                                /* extern */
M2C_UNK func_02081360(s32);                         /* extern */

s32 func_020d6320(M2C_UNK arg0, u16 *arg1) {
    s32 temp_r4;

    temp_r4 = func_0208134c();
    if ((data_02159bd4 == 1) || (data_02159bc4 == 1)) {
        *arg1 = 0x17;
        return 0;
    }
    *arg1 = func_02064ec8(arg0, &data_02159c00);
    if (*arg1 == 2) {
        data_02159bd4 = 1;
        func_02081360(temp_r4);
        return 1;
    }
    func_02081360(temp_r4);
    return 0;
}
