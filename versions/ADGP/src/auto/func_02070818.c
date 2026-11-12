/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02070a20(void *);                      /* extern */
M2C_UNK func_02070a80(M2C_UNK *, void *);           /* extern */
M2C_UNK func_0207d570(M2C_UNK *, void *);           /* extern */
extern M2C_UNK data_02151718;

void func_02070818(void *arg0, s8 arg1) {
    M2C_UNK *temp_r4;

    temp_r4 = M2C_FIELD(arg0, M2C_UNK **, 4);
    if (temp_r4 != NULL) {
        func_0207d570(temp_r4, arg0);
        M2C_FIELD(arg0, M2C_UNK **, 4) = NULL;
    }
    func_0207d570(&data_02151718, arg0);
    M2C_FIELD(arg0, s8 *, 0x3D) = arg1;
    if (temp_r4 != NULL) {
        func_02070a80(temp_r4, arg0);
    }
    func_02070a20(arg0);
}
