/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

M2C_UNK func_0209afa4(void);
void func_0209d778(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_0209dc1c(M2C_UNK, M2C_UNK, M2C_UNK);

void func_0209c4bc(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_ip;

    temp_ip = func_0209afa4();
    if ((data_0213c320 != -1) && ((u32) arg2 > 0x30U)) {
        func_0209d778(data_0213c320, arg0, temp_ip + arg1, arg2);
        return;
    }
    func_0209dc1c(arg0, temp_ip + arg1, arg2);
}
