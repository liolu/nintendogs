/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02121f08(s32, M2C_UNK);                /* extern */
extern s32 data_0214dc88;

void func_0206fa50(s32 arg0) {
    if (arg0 == 0) {
        return;
    }
    func_02121f08(arg0, 0);
    data_0214dc88 &= ~arg0;
}
