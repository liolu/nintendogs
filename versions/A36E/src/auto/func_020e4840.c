/* compiler: 1.2/base */
/* func_02107e1c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02154940;
extern void func_020eee24(u32 a, u32 b, u32 c);
extern u32 func_020915a0(void);
extern void func_020e0720(u32 a);

void func_020e4840(void) {
    u32 r;
    if (data_02154940 != 0) {
        func_020eee24(3, 0, 1);
        r                                 = func_020915a0();
        *(u32 *) (data_02154940 + 0xff7c) = r;
        func_020e0720(r);
    }
}
