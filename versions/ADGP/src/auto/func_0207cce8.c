/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0207cc68();                            /* extern */
M2C_UNK func_0207cd90(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
extern M2C_UNK *data_0213e710;
extern M2C_UNK *data_0213e714;
extern s16 data_02155b6c;
extern M2C_UNK func_0207cacc;
extern M2C_UNK func_0207cad4;

void func_0207cce8(u32 arg0, s32 arg1) {
    if (arg0 <= 2U) {
        func_0207cd90(4, 3, 2, 0, 1);
    } else {
        func_0207cd90(4, 3, 0, 2, 1);
    }
    data_02155b6c = (s16) arg0;
    func_0207cc68();
    if (arg1 == 0) {
        return;
    }
    data_0213e710 = &func_0207cad4;
    data_0213e714 = &func_0207cacc;
}
