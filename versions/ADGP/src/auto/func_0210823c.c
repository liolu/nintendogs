#include "engine.h"
#include "m2c.h"

void func_020fe808(void);

extern void *data_0215bca8;

void func_0210823c(void) {
    M2C_FIELD(data_0215bca8, s32 *, 0x48C4) = 0;
    func_020fe808();
}
