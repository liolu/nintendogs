#include "m2c.h"
u64 func_02080e7c(void);
u16 func_020d5fd4(void) {
    return (u16) ((u16) (func_02080e7c() % 10) + 0x5a);
}
