/* compiler: 1.2/sp2p3 */
#include "engine.h"
#include "m2c.h"

void func_0206bcb4(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_0206c230(M2C_UNK, M2C_UNK, M2C_UNK);

extern s32 data_0213b0fc;

void func_0206b1cc(s32 arg0, s32 arg1, s32 arg2) {
    if ((data_0213b0fc != -1) && ((u32) arg2 > 0x1CU)) {
        func_0206bcb4(data_0213b0fc, arg0, arg1 + 0x05000600, arg2);
        return;
    }
    func_0206c230(arg0, arg1 + 0x05000600, arg2);
}
