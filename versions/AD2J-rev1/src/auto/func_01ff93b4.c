/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base */
#include "ctx.h"

#include "globals.h"

extern u32 func_0206e0d4(u32 a, u8 *b);

u32 func_01ff93b4(u32 a, u32 b) {
    return func_0206e0d4(b, data_027c0408 + 0x544);
}
