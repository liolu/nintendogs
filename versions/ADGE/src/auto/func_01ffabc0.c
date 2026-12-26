/* compiler: 1.2/base */
#include "ctx.h"

extern u8 *data_027c0b64;
extern u32 func_01ff8894(u32 a, u8 *b, u8 *c);

u32 func_01ffabc0(u32 a, u32 b) {
    return func_01ff8894(b, data_027c0b64 + 0x1e0, data_027c0b64 + 0x30c);
}
