#include "m2c.h"
u64 func_02080e7c(void);
u16 func_020d5f9c(void) {
    return (u16) ((u16) (func_02080e7c() % 10) + 0x96);
}
