/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_020cce14(M2C_UNK);
void func_0211071c(M2C_UNK, M2C_UNK);
void func_0211107c(M2C_UNK, M2C_UNK);

void func_021106c0(void) {
    func_020cce14((s32) (data_02159f08 + 0x4CC8));
    M2C_FIELD(data_02159f08, void (**)(s32, s32), 0x4CEC) = func_0211107c;
    M2C_FIELD(data_02159f08, void (**)(s32, s32), 0x4CF0) = func_0211071c;
}
