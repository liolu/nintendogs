/* compiler: 1.2/sp2p3 */
#include "engine.h"
#include "m2c.h"

void func_02117d64(M2C_UNK);

extern void *data_0215bca8;

void func_02108f8c(void) {
    s32 temp_r0;
    s32 temp_r0_2;
    void *temp_r4;

    temp_r4 = data_0215bca8 + 0x5028;
    if (M2C_FIELD(data_0215bca8, s32 *, 0x5028) == 0) {
        return;
    }
    temp_r0 = M2C_FIELD(temp_r4, s32 *, 0x1EC);
    if ((temp_r0 == 0) || (temp_r0 == 1) || (temp_r0 == 4)) {
        func_02117d64((s32) (temp_r4 + 0x1D8));
    }
    temp_r0_2 = M2C_FIELD(temp_r4, s32 *, 0x20C);
    if ((temp_r0_2 != 0) && (temp_r0_2 != 1) && (temp_r0_2 != 4)) {
        return;
    }
    func_02117d64((s32) (temp_r4 + 0x1F8));
}
