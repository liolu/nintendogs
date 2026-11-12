/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02089590(s32, M2C_UNK);                /* extern */
extern s32 data_02151708;

void func_0207078c(s32 arg0) {
    if (arg0 == 0) {
        return;
    }
    func_02089590(arg0, 0);
    data_02151708 &= ~arg0;
}
