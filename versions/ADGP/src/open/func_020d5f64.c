#include "m2c.h"
u64 func_02080e7c(void);
u16 func_020d5f64(void) {
    return (u16) ((u16) (func_02080e7c() % 10) + 0x12c);
}
