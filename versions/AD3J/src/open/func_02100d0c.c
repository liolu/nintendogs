/* compiler: 1.2/base */
/* func_02091634 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
u8 *func_02100d0c(u8 *o, u32 key) {
    s32 i;
    u8 *res;
    u8 *p;
    s32 n;
    res = NULL;
    n   = *(s16 *) (o + 22);
    i   = 0;
    if (n > 0) {
        p = o + 0x158;
        do {
            if (*(u32 *) p == key) {
                res = p;
                break;
            }
            i = i + 1;
            p = p + 8;
        } while (i < n);
    }
    if (res == NULL) {
        *(u32 *) (o + 0x158 + n * 8) = key;
        res                          = o + 0x158 + n * 8;
        *(u16 *) (res + 4)           = 0;
        *(s16 *) (o + 22)            = *(s16 *) (o + 22) + 1;
    }
    return res;
}
