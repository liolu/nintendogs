/* compiler: 1.2/base */
/* func_020f3f78 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02080ca4(void);

void func_0209464c(s32 *tab, s32 n) {
    s32 i;
    s32 j;
    s32 k;
    s32 half;

    if (n > 128) {
        func_02080ca4();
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
                    func_02080ca4();
                }
                j -= k;
                k /= 2;
            } while (k <= j);
        }
        j += k;
    }
}
