/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

M2C_UNK func_0207ccb0();                            /* extern */
M2C_UNK func_0207cdd8(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
extern M2C_UNK func_0207cb14;
extern M2C_UNK func_0207cb1c;

void func_0207cd30(u32 arg0, s32 arg1) {
    if (arg0 <= 2U) {
        func_0207cdd8(4, 3, 2, 0, 1);
    } else {
        func_0207cdd8(4, 3, 0, 2, 1);
    }
    data_021562dc = (s16) arg0;
    func_0207ccb0();
    if (arg1 == 0) {
        return;
    }
    data_0213eeb0 = &func_0207cb1c;
    data_0213eeb4 = &func_0207cb14;
}
