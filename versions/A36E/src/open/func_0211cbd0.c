#include "m2c.h"
u64 func_02080198(void);
u16 func_0211cbd0(void) {
    return (u16) ((u16) (func_02080198() % 10) + 0x5a);
}
