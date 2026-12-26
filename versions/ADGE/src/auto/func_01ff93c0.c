/* compiler: 1.2/base */
#include "ctx.h"

extern u8 *data_027c0b64;
extern u32 func_0206ccdc(u32 a, u8 *b);

u32 func_01ff93c0(u32 a, u32 b) {
    return func_0206ccdc(b, data_027c0b64 + 0x52c);
}
