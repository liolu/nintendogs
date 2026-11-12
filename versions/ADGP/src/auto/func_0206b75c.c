/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_0206a284();                                /* extern */
M2C_UNK func_0206cb50(s32, M2C_UNK, s32, u32);      /* extern */
M2C_UNK func_0206cff4(M2C_UNK, s32, u32);           /* extern */
extern s32 data_0213e47c;

void func_0206b75c(M2C_UNK arg0, s32 arg1, u32 arg2) {
    s32 temp_ip;

    temp_ip = func_0206a284();
    if ((data_0213e47c != -1) && (arg2 > 0x30U)) {
        func_0206cb50(data_0213e47c, arg0, temp_ip + arg1, arg2);
        return;
    }
    func_0206cff4(arg0, temp_ip + arg1, arg2);
}
