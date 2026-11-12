/* compiler: 1.2/sp2p3 */
#include "engine.h"
#include "m2c.h"

void func_020254ec(M2C_UNK);
void func_02026bac(M2C_UNK);

void func_0205878c(s32 arg0) {
    M2C_FIELD(arg0, s16 *, 0x152) = 0;
    func_02026bac(arg0);
    func_020254ec(arg0);
}
