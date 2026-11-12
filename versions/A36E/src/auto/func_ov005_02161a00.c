/* compiler: 1.2/sp2p3 */
#include "engine.h"
#include "m2c.h"

void func_02025594(M2C_UNK);
void func_020264e4(M2C_UNK);

void func_ov005_02161a00(s32 arg0) {
    M2C_FIELD(arg0, s16 *, 0x152) = 0x223;
    func_020264e4(arg0);
    func_02025594(arg0);
}
