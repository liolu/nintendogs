#include "engine.h"
#include "m2c.h"

extern void *data_02159334;

s32 func_020d52f0(void) {
    return (s32) M2C_FIELD(data_02159334, u16 *, 0x28);
}
