/* compiler: 1.2/base */
/* func_0207ff58 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0215868c[];

u32 func_0207c414(void);
void func_0207c428(u32 a);
void func_0207b718(u32 a, void *p);
void func_0207ac68(void *p);

void func_0207b81c(u32 *param_1) {
    u32 r4;
    u32 iVar1;

    r4    = func_0207c414();
    iVar1 = data_0215868c[1];
    if (param_1[2] == iVar1) {
        param_1[3] = param_1[3] - 1;
        if (param_1[3] == 0) {
            func_0207b718(iVar1, param_1);
            param_1[2] = 0;
            func_0207ac68(param_1);
        }
    }
    func_0207c428(r4);
}
