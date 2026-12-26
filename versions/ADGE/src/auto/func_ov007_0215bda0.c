/* compiler: 1.2/base */
/* func_ov007_0215dd0c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern int data_ov007_0215e7e0;
extern void func_ov007_0215b8f4(void);
extern u32 func_020c0720(u32 n, s16 *buf);
extern u32 func_020c05a4(void (*cb)(void), s16 *buf);

u32 func_ov007_0215bda0(void) {
    u8 *obj;
    s16 buf[2];

    obj = *(u8 **) &data_ov007_0215e7e0;
    if (*(u32 *) (obj + 0x28) != 0) {
        goto ret0;
    }
    *(u32 *) (obj + 0x34)                           = 0;
    *(u16 *) (*(u8 **) &data_ov007_0215e7e0 + 0x30) = 0;
    *(u16 *) (*(u8 **) &data_ov007_0215e7e0 + 0x32) = 0;
    if (func_020c0720(2, buf) != 0) {
        return func_020c05a4(func_ov007_0215b8f4, buf);
    }
    return 0;
ret0:
    return 0;
}
