/* compiler: 1.2/sp2p3 */
#include "engine.h"
#include "m2c.h"

void func_02068f00(M2C_UNK);
void func_0206bac4(M2C_UNK);

extern s32 data_0213b0fc;
extern s32 data_0214d2f8;
extern s32 data_0214d2fc;
extern s32 data_0214d300;

void func_0206a7e0(void) {
    if (data_0213b0fc != -1) {
        func_0206bac4(data_0213b0fc);
    }
    func_02068f00(data_0214d300);
    data_0214d300 = 0;
    data_0214d2fc = 0;
    data_0214d2f8 = 0;
}
