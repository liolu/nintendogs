/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

M2C_UNK func_02069660(void);
void func_0206bdbc(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_0206c260(M2C_UNK, M2C_UNK, M2C_UNK);

void func_0206abd0(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_ip;

    temp_ip = func_02069660();
    if ((data_0213b0fc != -1) && ((u32) arg2 > 0x30U)) {
        func_0206bdbc(data_0213b0fc, arg0, temp_ip + arg1, arg2);
        return;
    }
    func_0206c260(arg0, temp_ip + arg1, arg2);
}
