/* compiler: 1.2/sp2p3 */
#include "engine.h"
#include "m2c.h"

void func_02025640(M2C_UNK);
void func_0202674c(M2C_UNK);

void func_ov003_0216c1dc(s32 arg0) {
    M2C_FIELD(arg0, s16 *, 0x152) = 18;
    func_0202674c(arg0);
    func_02025640(arg0);
}
