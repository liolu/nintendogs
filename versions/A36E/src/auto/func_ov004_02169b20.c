/* compiler: 1.2/sp2p3 */
#include "engine.h"
#include "m2c.h"

void func_02025538(M2C_UNK);
void func_02026bdc(M2C_UNK);

void func_ov004_02169b20(s32 arg0) {
    M2C_FIELD(arg0, s16 *, 0x152) = 0x13C;
    func_02026bdc(arg0);
    func_02025538(arg0);
}
