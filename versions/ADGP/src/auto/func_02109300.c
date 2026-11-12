/* compiler: 1.2/sp2p3 */
#include "engine.h"
#include "m2c.h"

void func_021032e8(M2C_UNK);

extern void *data_0215bca8;

void func_02109300(void) {
    func_021032e8((s32) (data_0215bca8 + 0x5028));
    M2C_FIELD(data_0215bca8, s32 *, 0x48B8) = 0;
}
