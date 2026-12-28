/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_02092e38(M2C_UNK);
void func_021070f8(M2C_UNK, M2C_UNK);
void func_02107a40(M2C_UNK, M2C_UNK);

void func_0210709c(void) {
    func_02092e38((s32) (data_0215ec98 + 0x4ccc));
    M2C_FIELD(data_0215ec98, void (**)(s32, s32), 0x4cf0) = func_02107a40;
    M2C_FIELD(data_0215ec98, void (**)(s32, s32), 0x4cf4) = func_021070f8;
}
