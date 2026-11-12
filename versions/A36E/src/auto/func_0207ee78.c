/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0207ecc4();                            /* extern */
s32 func_02080448();                                /* extern */
M2C_UNK func_0208045c(s32);                         /* extern */
extern void **data_02151cec;

void func_0207ee78(u16 *arg0) {
    s32 temp_r4;
    void *temp_r2;

    temp_r4 = func_02080448();
    temp_r2 = *data_02151cec;
    if (arg0 != NULL) {
        *arg0 |= (u16) (1 << M2C_FIELD(temp_r2, s32 *, 0x6C));
    }
    M2C_FIELD(temp_r2, s32 *, 0x64) = 0;
    func_0207ecc4();
    func_0208045c(temp_r4);
}
