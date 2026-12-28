/* compiler: 1.2/base */
#include "ctx.h"

#include "globals.h"

extern u32 func_01ff8508(u32 a, u8 *b, u8 *c);

u32 func_01ffa834(u32 a, u32 b) {
    return func_01ff8508(b, data_027c0364 + 0x1e0, data_027c0364 + 0x30c);
}
