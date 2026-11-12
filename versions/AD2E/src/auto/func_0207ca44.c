/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0207c8c4();                            /* extern */
extern M2C_UNK *data_0213cd78;
extern M2C_UNK *data_0213cd7c;
extern M2C_UNK data_02153dd0;
extern M2C_UNK func_0207c8fc;
extern M2C_UNK func_0207c904;

void func_0207ca44(s32 arg0, s32 arg1) {
    M2C_FIELD(&data_02153dd0, s32 *, 8) = arg0;
    func_0207c8c4();
    if (arg1 == 0) {
        return;
    }
    data_0213cd78 = &func_0207c904;
    data_0213cd7c = &func_0207c8fc;
}
