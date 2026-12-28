/* compiler: 1.2/base */
/* func_020dc8b0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_027c0184;
extern void func_020b0efc(void);

void func_020654d4(void) {
    s32 i;
    s32 v;
    s32 d;
    s32 base;
    v    = 0;
    i    = v;
    base = 64;
    for (;;) {
        ((u32 *) &data_027c0184)[i] = v;
        i                           = i + 1;
        if (i >= 128) {
            break;
        }
        d = base;
        if (v >= 64) {
            do {
                if (d == 0) {
                    func_020b0efc();
                }
                v = v - d;
                d = d / 2;
            } while (d <= v);
        }
        v = v + d;
    }
}
