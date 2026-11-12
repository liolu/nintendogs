/* compiler: 1.2/sp2p3 */
#include "engine.h"
#include "m2c.h"

void func_02025758(M2C_UNK);
void func_02026bac(M2C_UNK);

void func_02059f8c(s32 arg0) {
    M2C_FIELD(arg0, s16 *, 0x152) = 0xBB;
    func_02026bac(arg0);
    func_02025758(arg0);
}
