#include "m2c.h"
u64 func_02080858(void);
u16 func_020d5f68(void) {
    return (u16) ((u16) (func_02080858() % 10) + 0x5a);
}
