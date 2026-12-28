/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

M2C_UNK func_0206a6e8(void);
void func_0206ca48(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_0206cfc4(M2C_UNK, M2C_UNK, M2C_UNK);

void func_0206bd0c(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_ip;

    temp_ip = func_0206a6e8();
    if ((data_0213e47c != -1) && ((u32) arg2 > 0x1CU)) {
        func_0206ca48(data_0213e47c, arg0, temp_ip + arg1, arg2);
        return;
    }
    func_0206cfc4(arg0, temp_ip + arg1, arg2);
}
