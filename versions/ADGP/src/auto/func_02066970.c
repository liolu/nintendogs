/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02066910();                            /* extern */
M2C_UNK func_020811a8();                            /* extern */
extern s32 data_02150d40;
extern s32 (*data_02150d44)();

void func_02066970(s32 arg0, s32 arg1) {
    s32 var_r0;

    if ((arg1 & 0x3F) == 0x11) {
        var_r0        = 1;
        data_02150d40 = 1;
        if (data_02150d44 != NULL) {
            var_r0 = data_02150d44();
        }
        if (var_r0 == 0) {
            return;
        }
        func_02066910();
        return;
    }
    func_020811a8();
}
