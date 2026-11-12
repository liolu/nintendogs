/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0207c060();                            /* extern */
extern M2C_UNK *data_0213b398;
extern M2C_UNK *data_0213b39c;
extern M2C_UNK data_02151c50;
extern M2C_UNK func_0207c098;
extern M2C_UNK func_0207c0a0;

void func_0207c1e0(s32 arg0, s32 arg1) {
    M2C_FIELD(&data_02151c50, s32 *, 8) = arg0;
    func_0207c060();
    if (arg1 == 0) {
        return;
    }
    data_0213b398 = &func_0207c0a0;
    data_0213b39c = &func_0207c098;
}
