/* compiler: 1.2/sp2p3 */
#include "engine.h"
#include "m2c.h"

void func_02025538(M2C_UNK);
void func_020267cc(M2C_UNK);

void func_ov004_02169964(s32 arg0) {
    M2C_FIELD(arg0, s16 *, 0x152) = 0x93;
    func_020267cc(arg0);
    func_02025538(arg0);
}
