/* compiler: 1.2/base */
/* func_0209eae4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern int data_02154ddc;
extern int data_02154dd8;
extern u32 func_0207201c(void *p);
extern void func_02072320(void *p, int n);
extern void func_02072084(void *p, int n);

void func_020ed87c(int param_1) {
    u8 *q   = (u8 *) &data_02154dd8;
    void *p = (void *) &data_02154ddc;

    if (*(int *) p == 0) {
        return;
    }
    if (*(int *) (q + 0x2c) == 0) {
        return;
    }
    if (func_0207201c(p) != 0x7a) {
        return;
    }
    if (param_1 < 80) {
        func_02072320(p, 30);
        *(int *) (q + 0x2c) = 0;
        return;
    }
    func_02072084(p, param_1 >> 3);
}
