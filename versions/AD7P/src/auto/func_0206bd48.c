/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

M2C_UNK func_0206a6dc(void);
void func_0206ca1c(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_0206cf98(M2C_UNK, M2C_UNK, M2C_UNK);

void func_0206bd48(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_ip;

    temp_ip = func_0206a6dc();
    if ((data_0213ed1c != -1) && ((u32) arg2 > 0x1CU)) {
        func_0206ca1c(data_0213ed1c, arg0, temp_ip + arg1, arg2);
        return;
    }
    func_0206cf98(arg0, temp_ip + arg1, arg2);
}
