/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0206fce4(void *);                      /* extern */
M2C_UNK func_0206fd44(M2C_UNK *, void *);           /* extern */
M2C_UNK func_0207c7ec(M2C_UNK *, void *);           /* extern */
extern M2C_UNK data_0214dc98;

void func_0206fadc(void *arg0, s8 arg1) {
    M2C_UNK *temp_r4;

    temp_r4 = M2C_FIELD(arg0, M2C_UNK **, 4);
    if (temp_r4 != NULL) {
        func_0207c7ec(temp_r4, arg0);
        M2C_FIELD(arg0, M2C_UNK **, 4) = NULL;
    }
    func_0207c7ec(&data_0214dc98, arg0);
    M2C_FIELD(arg0, s8 *, 0x3D) = arg1;
    if (temp_r4 != NULL) {
        func_0206fd44(temp_r4, arg0);
    }
    func_0206fce4(arg0);
}
