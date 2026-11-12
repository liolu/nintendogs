/* compiler: 1.2/sp2p3 */
#include "engine.h"
#include "m2c.h"

void func_0206bdbc(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_0206c260(M2C_UNK, M2C_UNK, M2C_UNK);

extern s32 data_0213b0fc;

void func_0206b108(s32 arg0, s32 arg1, s32 arg2) {
    if ((data_0213b0fc != -1) && ((u32) arg2 > 0x30U)) {
        func_0206bdbc(data_0213b0fc, arg0, arg1 + 0x07000400, arg2);
        return;
    }
    func_0206c260(arg0, arg1 + 0x07000400, arg2);
}
