/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_020c5a70();                            /* extern */
M2C_UNK func_020c5c38();                            /* extern */
M2C_UNK func_0208016c(M2C_UNK *);                   /* extern */
extern s32 data_02156f80;
extern M2C_UNK data_02156f84;

void func_020c52d0(void) {
    if (data_02156f80 != 0) {
        return;
    }
    data_02156f80 = 1;
    func_0208016c(&data_02156f84);
    func_020c5a70();
    func_020c5c38();
}
