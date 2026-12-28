#include "m2c.h"
u64 func_02080f5c(void);
u16 func_0211f444(void) {
    return (u16) ((u16) (func_02080f5c() % 10) + 0x12c);
}
