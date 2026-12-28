/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020813c8();                            /* extern */
M2C_UNK func_020668f4();                            /* extern */
extern s32 data_02151520;
extern s32 (*data_02151524)();

void func_02066944(s32 arg0, s32 arg1) {
    s32 var_r0;

    if ((arg1 & 0x3F) == 0x11) {
        var_r0        = 1;
        data_02151520 = 1;
        if (data_02151524 != NULL) {
            var_r0 = data_02151524();
        }
        if (var_r0 == 0) {
            return;
        }
        func_020668f4();
        return;
    }
    func_020813c8();
}
