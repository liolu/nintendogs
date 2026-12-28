/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

M2C_UNK func_02077d10();                            /* extern */
M2C_UNK func_02077e38(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
extern M2C_UNK func_02077b74;
extern M2C_UNK func_02077b7c;

void func_02077d90(u32 arg0, s32 arg1) {
    if (arg0 <= 2U) {
        func_02077e38(4, 3, 2, 0, 1);
    } else {
        func_02077e38(4, 3, 0, 2, 1);
    }
    data_021585dc = (s16) arg0;
    func_02077d10();
    if (arg1 == 0) {
        return;
    }
    data_021409e8 = &func_02077b7c;
    data_021409ec = &func_02077b74;
}
