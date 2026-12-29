/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_0209d778(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_0209dc1c(M2C_UNK, M2C_UNK, M2C_UNK);

void func_0209cac4(s32 arg0, s32 arg1, s32 arg2) {
    if ((data_0213c320 != -1) && ((u32) arg2 > 0x30U)) {
        func_0209d778(data_0213c320, arg0, arg1 + 0x07000400, arg2);
        return;
    }
    func_0209dc1c(arg0, arg1 + 0x07000400, arg2);
}
