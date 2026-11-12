/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02094010(void *);                      /* extern */
extern void *data_0215bca8;

void func_020f6fb0(void *arg0) {
    if (M2C_FIELD(arg0, s8 *, 0x70) == 0) {
        func_02094010(arg0 + 0x74);
    }
    M2C_FIELD(data_0215bca8, s32 *, 0x4868) = 1;
}
