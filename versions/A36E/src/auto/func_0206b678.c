/* compiler: 1.2/sp2p3 */
#include "engine.h"
#include "m2c.h"

void func_02068c44(M2C_UNK);
void func_0206bac4(M2C_UNK);

extern s32 data_0213b0fc;
extern s32 data_0214d30c;
extern s32 data_0214d31c;
extern s32 data_0214d320;
extern s32 data_0214d324;

void func_0206b678(void) {
    if (data_0213b0fc != -1) {
        func_0206bac4(data_0213b0fc);
    }
    func_02068c44(data_0214d31c);
    data_0214d324 = 0;
    data_0214d320 = 0;
    data_0214d30c = 0;
    data_0214d31c = 0;
}
