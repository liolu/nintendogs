/* compiler: 1.2/base */
/* func_020e0044 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_020813c8(void);

void func_0208b12c(s32 *tab, s32 n) {
    s32 i;
    s32 j;
    s32 k;
    s32 half;

    if (n > 128) {
        func_020813c8();
    }
    j    = 0;
    i    = 0;
    half = n / 2;
    while (1) {
        tab[i] = j;
        i++;
        if (i >= n) {
            return;
        }
        k = half;
        if (k <= j) {
            do {
                if (k == 0) {
                    func_020813c8();
                }
                j -= k;
                k /= 2;
            } while (k <= j);
        }
        j += k;
    }
}
