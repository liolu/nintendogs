/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"
#include "globals.h"


void func_020b8a20(M2C_UNK);
void func_020e2e24(M2C_UNK, M2C_UNK);
void func_020e3784(M2C_UNK, M2C_UNK);

void func_020e2dc8(void) {
    func_020b8a20((s32) (data_0215b8b4 + 0x4ccc));
    M2C_FIELD(data_0215b8b4, void (**)(s32, s32), 0x4cf0) = func_020e3784;
    M2C_FIELD(data_0215b8b4, void (**)(s32, s32), 0x4cf4) = func_020e2e24;
}
