/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0207cde4();                            /* extern */
extern M2C_UNK *data_0213e718;
extern M2C_UNK *data_0213e71c;
extern M2C_UNK data_02155b70;
extern M2C_UNK func_0207ce1c;
extern M2C_UNK func_0207ce24;

void func_0207cf64(s32 arg0, s32 arg1) {
    M2C_FIELD(&data_02155b70, s32 *, 8) = arg0;
    func_0207cde4();
    if (arg1 == 0) {
        return;
    }
    data_0213e718 = &func_0207ce24;
    data_0213e71c = &func_0207ce1c;
}
