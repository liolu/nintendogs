/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_0206c360(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_0206c804(M2C_UNK, M2C_UNK, M2C_UNK);

void func_0206b714(s32 arg0, s32 arg1, s32 arg2) {
    if ((data_0213e4dc != -1) && ((u32) arg2 > 0x30U)) {
        func_0206c360(data_0213e4dc, arg0, arg1 + 0x07000000, arg2);
        return;
    }
    func_0206c804(arg0, arg1 + 0x07000000, arg2);
}
