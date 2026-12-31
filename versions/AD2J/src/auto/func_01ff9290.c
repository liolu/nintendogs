/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "ctx.h"

#include "globals.h"

extern u32 func_01ff8894(u32 a, u8 *b, u8 *c);

u32 func_01ff9290(u32 a, u32 b) {
    return func_01ff8894(b, data_027c0c0c + 0x1e0, data_027c0c0c + 0x33c);
}
