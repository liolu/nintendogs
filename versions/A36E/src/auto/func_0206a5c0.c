/* compiler: 1.2/sp2p3 */
#include "engine.h"
#include "m2c.h"

void func_02068784(M2C_UNK);
void func_0206bac4(M2C_UNK);

extern s32 data_0213b0fc;
extern s32 data_0214d2ec;

void func_0206a5c0(void) {
    if (data_0213b0fc != -1) {
        func_0206bac4(data_0213b0fc);
    }
    func_02068784(data_0214d2ec);
    data_0214d2ec = 0;
}
