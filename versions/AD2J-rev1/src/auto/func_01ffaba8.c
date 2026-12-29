/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base */
#include "ctx.h"

#include "globals.h"

extern u32 func_01ff8894(u32 a, u8 *b, u8 *c);

u32 func_01ffaba8(u32 a, u32 b) {
    return func_01ff8894(b, data_027c0408 + 0x1e0, data_027c0408 + 0x324);
}
