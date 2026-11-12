/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02065b7c();                            /* extern */
M2C_UNK func_020804c4();                            /* extern */
extern s32 data_0214d2c0;
extern s32 (*data_0214d2c4)();

void func_02065bdc(s32 arg0, s32 arg1) {
    s32 var_r0;

    if ((arg1 & 0x3F) == 0x11) {
        var_r0        = 1;
        data_0214d2c0 = 1;
        if (data_0214d2c4 != NULL) {
            var_r0 = data_0214d2c4();
        }
        if (var_r0 == 0) {
            return;
        }
        func_02065b7c();
        return;
    }
    func_020804c4();
}
