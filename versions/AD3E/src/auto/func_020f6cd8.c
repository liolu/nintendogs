/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_020cce14(M2C_UNK);
void func_020f6d34(M2C_UNK, M2C_UNK);
void func_020f7694(M2C_UNK, M2C_UNK);

void func_020f6cd8(void) {
    func_020cce14((s32) (data_02159eb4 + 0x4CC8));
    M2C_FIELD(data_02159eb4, void (**)(s32, s32), 0x4CEC) = func_020f7694;
    M2C_FIELD(data_02159eb4, void (**)(s32, s32), 0x4CF0) = func_020f6d34;
}
