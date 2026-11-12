#include "engine.h"
#include "m2c.h"

void func_02114084(void);

extern void *data_0215bca8;

void func_02108208(void) {
    M2C_FIELD(data_0215bca8, s32 *, 0x1D70) = -1;
    func_02114084();
}
