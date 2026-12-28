/* compiler: 1.2/base */
/* func_0209eae4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern int data_0214a3e8;
extern int data_0214a3e4;
extern u32 func_020a1c90(void *p);
extern void func_020a1f94(void *p, int n);
extern void func_020a1cf8(void *p, int n);

void func_0200bdec(int param_1) {
    u8 *q   = (u8 *) &data_0214a3e4;
    void *p = (void *) &data_0214a3e8;

    if (*(int *) p == 0) {
        return;
    }
    if (*(int *) (q + 0x2c) == 0) {
        return;
    }
    if (func_020a1c90(p) != 0x7a) {
        return;
    }
    if (param_1 < 80) {
        func_020a1f94(p, 30);
        *(int *) (q + 0x2c) = 0;
        return;
    }
    func_020a1cf8(p, param_1 >> 3);
}
