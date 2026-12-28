/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_02091e8c(M2C_UNK);
void func_0210668c(M2C_UNK, M2C_UNK);
void func_02106fec(M2C_UNK, M2C_UNK);

void func_02106630(void) {
    func_02091e8c((s32) (data_0215bd78 + 0x4ccc));
    M2C_FIELD(data_0215bd78, void (**)(s32, s32), 0x4cf0) = func_02106fec;
    M2C_FIELD(data_0215bd78, void (**)(s32, s32), 0x4cf4) = func_0210668c;
}
