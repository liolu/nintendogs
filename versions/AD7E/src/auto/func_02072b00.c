/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

void func_02072b70(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020b01c0(M2C_UNK, M2C_UNK);
void func_020b18c0(M2C_UNK);

void func_02072b00(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_02072b70(arg0, arg2, arg3);
    func_020b01c0(arg0, arg0 + arg1);
    func_020b18c0(arg0);
}
