/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

M2C_UNK func_020aca04();                            /* extern */
M2C_UNK func_020acb2c(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
extern M2C_UNK func_020ac868;
extern M2C_UNK func_020ac870;

void func_020aca84(u32 arg0, s32 arg1) {
    if (arg0 <= 2U) {
        func_020acb2c(4, 3, 2, 0, 1);
    } else {
        func_020acb2c(4, 3, 0, 2, 1);
    }
    data_0215503c = (s16) arg0;
    func_020aca04();
    if (arg1 == 0) {
        return;
    }
    data_0213c514 = &func_020ac870;
    data_0213c518 = &func_020ac868;
}
