/* compiler: 1.2/sp2p3 */
#include "engine.h"
#include "m2c.h"

void func_02025bb0(M2C_UNK);
void func_020266f8(M2C_UNK);

void func_0205a1a8(s32 arg0) {
    M2C_FIELD(arg0, s16 *, 0x152) = 0x11;
    func_020266f8(arg0);
    func_02025bb0(arg0);
}
