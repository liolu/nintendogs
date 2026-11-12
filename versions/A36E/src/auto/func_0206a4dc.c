/* compiler: 1.2/sp2p3 */
#include "engine.h"
#include "m2c.h"

void func_020686f8(M2C_UNK);
void func_0206bac4(M2C_UNK);

extern s32 data_0213b0fc;
extern s32 data_0214d304;

void func_0206a4dc(void) {
    if (data_0213b0fc != -1) {
        func_0206bac4(data_0213b0fc);
    }
    func_020686f8(data_0214d304);
    data_0214d304 = 0;
}
