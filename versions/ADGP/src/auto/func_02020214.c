/* compiler: 1.2/sp2p3 */
#include "engine.h"
#include "m2c.h"

void func_02025548(M2C_UNK);
void func_02026c24(M2C_UNK);

void func_02020214(s32 arg0) {
    M2C_FIELD(arg0, s16 *, 0x152) = 0x25E;
    func_02026c24(arg0);
    func_02025548(arg0);
}
