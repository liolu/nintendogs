/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0207f5fc();                            /* extern */
void *func_0207ff40(void *);                        /* extern */

void func_02080020(void *arg0) {
    void *temp_r0;

    if (M2C_FIELD(arg0, s32 *, 0x7C) == 0) {
        return;
    }
    do {
        temp_r0                      = func_0207ff40(arg0);
        M2C_FIELD(temp_r0, s32 *, 8) = 0;
        M2C_FIELD(temp_r0, s32 *, 4) = 0;
        func_0207f5fc();
    } while (M2C_FIELD(arg0, s32 *, 0x7C) != 0);
}
