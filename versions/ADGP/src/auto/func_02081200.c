/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0206d478();                            /* extern */
s32 func_0206d65c(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_0206d684(M2C_UNK, M2C_UNK *);          /* extern */
extern u16 data_02155f24;
extern M2C_UNK func_020811bc;

void func_02081200(void) {
    if (data_02155f24 != 0) {
        return;
    }
    data_02155f24 = 1;
    func_0206d478();
    do {

    } while (func_0206d65c(0xC, 1) == 0);
    func_0206d684(0xC, &func_020811bc);
}
