/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0207f9dc();                            /* extern */
s32 func_0208112c();                                /* extern */
M2C_UNK func_02081140(s32);                         /* extern */
extern void **data_02155c0c;

void func_0207fb90(u16 *arg0) {
    s32 temp_r4;
    void *temp_r2;

    temp_r4 = func_0208112c();
    temp_r2 = *data_02155c0c;
    if (arg0 != NULL) {
        *arg0 |= (u16) (1 << M2C_FIELD(temp_r2, s32 *, 0x6C));
    }
    M2C_FIELD(temp_r2, s32 *, 0x64) = 0;
    func_0207f9dc();
    func_02081140(temp_r4);
}
