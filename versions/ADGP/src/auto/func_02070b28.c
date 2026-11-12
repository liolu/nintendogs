/* compiler: 1.2/sp2p3 */
#include "engine.h"
#include "m2c.h"

void func_0207273c(M2C_UNK);
M2C_UNK func_0207d558(M2C_UNK, M2C_UNK);
void func_0207d570(M2C_UNK, M2C_UNK);

extern M2C_UNK data_02151b64;

s32 func_02070b28(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r5;

    temp_r5 = (arg0 * 0x24) + (s32) &data_02151b64;
    temp_r0 = func_0207d558(temp_r5 + 0xC, 0);
    if (temp_r0 == 0) {
        return 0;
    }
    func_0207d570(temp_r5 + 0xC, temp_r0);
    M2C_FIELD(temp_r0, s32 *, 0xC) = arg1;
    M2C_FIELD(arg1, s32 *, 8)      = temp_r0;
    func_0207273c(M2C_FIELD(temp_r0, s32 *, 8));
    return M2C_FIELD(temp_r0, s32 *, 8);
}
