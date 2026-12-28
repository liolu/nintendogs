/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_02091f38(M2C_UNK);
void func_021063c0(M2C_UNK, M2C_UNK);
void func_02106d20(M2C_UNK, M2C_UNK);

void func_02106364(void) {
    func_02091f38((s32) (data_0215be48 + 0x4CC8));
    M2C_FIELD(data_0215be48, void (**)(s32, s32), 0x4CEC) = func_02106d20;
    M2C_FIELD(data_0215be48, void (**)(s32, s32), 0x4CF0) = func_021063c0;
}
