/* compiler: 1.2/sp2p3 */
#include "engine.h"
#include "m2c.h"

void func_02091cf0(M2C_UNK);
void func_02106408(M2C_UNK, M2C_UNK);
void func_02106d68(M2C_UNK, M2C_UNK);

extern void *data_0215bca8;

void func_021063ac(void) {
    func_02091cf0((s32) (data_0215bca8 + 0x4CC8));
    M2C_FIELD(data_0215bca8, void (**)(s32, s32), 0x4CEC) = func_02106d68;
    M2C_FIELD(data_0215bca8, void (**)(s32, s32), 0x4CF0) = func_02106408;
}
