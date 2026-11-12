/* compiler: 1.2/sp2p3 */
#include "engine.h"
#include "m2c.h"

void func_02108298(void);
M2C_UNK func_021121f0(M2C_UNK, M2C_UNK, M2C_UNK);

extern M2C_UNK data_0214ef24;
extern void *data_0215bca8;

void func_0210078c(void) {
    if (M2C_FIELD(data_0215bca8, s32 *, 0x4860) == 0) {
        return;
    }
    if (!(M2C_FIELD(&data_0214ef24, u16 *, 2) & 2)) {
        return;
    }
    if (func_021121f0(2, (s32) M2C_FIELD(&data_0214ef24, u8 *, 0), (s32) M2C_FIELD(&data_0214ef24, u8 *, 1)) != 0) {
        return;
    }
    func_02108298();
}
