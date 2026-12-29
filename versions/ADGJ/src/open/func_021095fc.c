/* compiler: 1.2/base */
/* func_02099fc0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02156a1c;
extern void func_02007128(u32 *a, u32 *b);
extern u64 func_021017e0(u32 *a, u32 *b, u32 *c);

u64 func_021095fc(void) {
    u32 a[4];
    u32 b[3];
    func_02007128(a, b);
    return func_021017e0((u32 *) (data_02156a1c + 0xc), a, b);
}
