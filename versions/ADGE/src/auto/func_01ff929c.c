/* compiler: 1.2/base */
#include "ctx.h"

extern u8 *data_027c0b64;

extern void func_01ff8894(u8 *m, u8 *v, u8 *o);

void func_01ff929c(s32 unused, u8 *a) {
    func_01ff8894(a, data_027c0b64 + 0x1e0, data_027c0b64 + 0x324);
}
