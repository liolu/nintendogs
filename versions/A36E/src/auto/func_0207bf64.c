/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0207bee4();                            /* extern */
M2C_UNK func_0207c00c(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
extern M2C_UNK *data_0213b390;
extern M2C_UNK *data_0213b394;
extern s16 data_02151c4c;
extern M2C_UNK func_0207bd48;
extern M2C_UNK func_0207bd50;

void func_0207bf64(u32 arg0, s32 arg1) {
    if (arg0 <= 2U) {
        func_0207c00c(4, 3, 2, 0, 1);
    } else {
        func_0207c00c(4, 3, 0, 2, 1);
    }
    data_02151c4c = (s16) arg0;
    func_0207bee4();
    if (arg1 == 0) {
        return;
    }
    data_0213b390 = &func_0207bd50;
    data_0213b394 = &func_0207bd48;
}
