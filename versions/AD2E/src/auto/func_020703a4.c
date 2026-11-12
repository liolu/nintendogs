/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_020c4eb8(s32, M2C_UNK);                /* extern */
extern s32 data_0214fe08;

void func_020703a4(s32 arg0) {
    if (arg0 == 0) {
        return;
    }
    func_020c4eb8(arg0, 0);
    data_0214fe08 &= ~arg0;
}
