/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0207ecc4();                            /* extern */
M2C_UNK func_0207ee04(void *);                      /* extern */
M2C_UNK func_0207f1c4(void *);                      /* extern */
M2C_UNK func_0207f828(void *);                      /* extern */
M2C_UNK func_02080448();                            /* extern */
M2C_UNK func_020804c4();                            /* extern */
extern void **data_02151cec;
extern M2C_UNK data_02151d0c;

void func_0207eee0(void) {
    void *temp_r4;

    func_02080448();
    temp_r4 = *data_02151cec;
    func_0207f828(temp_r4);
    func_0207f1c4(temp_r4);
    *((M2C_UNK *) ((s8 *) &data_02151d0c + (M2C_FIELD(temp_r4, s32 *, 0x6C) * 4))) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x64)                                                = 2;
    func_0207ee04(temp_r4 + 0x90);
    func_0207ecc4();
    func_020804c4();
}
