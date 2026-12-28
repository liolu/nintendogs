/* compiler: 1.2/base */
/* func_0209eae4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern int data_02153630;
extern int data_0215362c;
extern u32 func_02070330(void *p);
extern void func_02070678(void *p, int n);
extern void func_02070398(void *p, int n);

void func_0209be74(int param_1) {
    u8 *q   = (u8 *) &data_0215362c;
    void *p = (void *) &data_02153630;

    if (*(int *) p == 0) {
        return;
    }
    if (*(int *) (q + 0x2c) == 0) {
        return;
    }
    if (func_02070330(p) != 0x7b) {
        return;
    }
    if (param_1 < 80) {
        func_02070678(p, 30);
        *(int *) (q + 0x2c) = 0;
        return;
    }
    func_02070398(p, param_1 >> 3);
}
