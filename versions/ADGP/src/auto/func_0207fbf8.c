/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0207f9dc();                            /* extern */
M2C_UNK func_0207fb1c(void *);                      /* extern */
M2C_UNK func_0207fedc(void *);                      /* extern */
M2C_UNK func_02080544(void *);                      /* extern */
M2C_UNK func_0208112c();                            /* extern */
M2C_UNK func_020811a8();                            /* extern */
extern void **data_02155c0c;
extern M2C_UNK data_02155c2c;

void func_0207fbf8(void) {
    void *temp_r4;

    func_0208112c();
    temp_r4 = *data_02155c0c;
    func_02080544(temp_r4);
    func_0207fedc(temp_r4);
    *((M2C_UNK *) ((s8 *) &data_02155c2c + (M2C_FIELD(temp_r4, s32 *, 0x6C) * 4))) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x64)                                                = 2;
    func_0207fb1c(temp_r4 + 0x90);
    func_0207f9dc();
    func_020811a8();
}
