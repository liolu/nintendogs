/* compiler: 1.2/sp2p3 */
#include "engine.h"
#include "m2c.h"

void func_02117c08(M2C_UNK);

extern void *data_0215bca8;

void func_02109010(void) {
    void *temp_r4;

    temp_r4 = data_0215bca8 + 0x5028;
    if (M2C_FIELD(data_0215bca8, s32 *, 0x5028) == 0) {
        return;
    }
    func_02117c08((s32) (temp_r4 + 0x198));
    func_02117c08((s32) (temp_r4 + 0x1B8));
}
