/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0210a860();                            /* extern */
M2C_UNK func_0210a89c(M2C_UNK);                     /* extern */
extern void *data_0215bca8;
extern s32 *data_0215bdfc;

void func_0210942c(s32 arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(data_0215bca8, s32 *, 0xB8);
    if ((temp_r1 != 2) && (temp_r1 != 0x25)) {
        return;
    }
    if (arg0 != 0) {
        if (*data_0215bdfc == 0xD) {
            return;
        }
        func_0210a89c(0xD);
        return;
    }
    if (*data_0215bdfc != 0xD) {
        return;
    }
    func_0210a860();
}
