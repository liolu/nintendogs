/* compiler: 1.2/sp2p3 */
#include "engine.h"
#include "m2c.h"

void func_02068a10(M2C_UNK);
void func_0206bac4(M2C_UNK);

extern s32 data_0213b0fc;
extern s32 data_0214d318;
extern s32 data_0214d308;

void func_0206b360(void) {
    if (data_0213b0fc != -1) {
        func_0206bac4(data_0213b0fc);
    }
    func_02068a10(data_0214d308);
    data_0214d308 = 0;
    data_0214d318 = 0;
}
