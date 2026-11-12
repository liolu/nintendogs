#include "engine.h"
#include "m2c.h"

extern void *data_0215bca8;

void func_0211c2bc(void) {
    if (M2C_FIELD(data_0215bca8, s32 *, 0xB4) == 0x17) {
        if (M2C_FIELD(data_0215bca8, u16 *, 0x11160) == 0) {
            M2C_FIELD(data_0215bca8, s32 *, 0x4868) = 1;
        }
        return;
    }
    M2C_FIELD(data_0215bca8, s32 *, 0x4868) = 1;
}
