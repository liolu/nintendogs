/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

M2C_UNK func_02069ef8(void);
void func_0206c258(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_0206c7d4(M2C_UNK, M2C_UNK, M2C_UNK);

void func_0206b51c(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_ip;

    temp_ip = func_02069ef8();
    if ((data_0213e4dc != -1) && ((u32) arg2 > 0x1CU)) {
        func_0206c258(data_0213e4dc, arg0, temp_ip + arg1, arg2);
        return;
    }
    func_0206c7d4(arg0, temp_ip + arg1, arg2);
}
