/* compiler: 1.2/base */
/* func_0207ff58 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0215638c[];

u32 func_0208134c(void);
void func_02081360(u32 a);
void func_020806b8(u32 a, void *p);
void func_0207fc08(void *p);

void func_020807bc(u32 *param_1) {
    u32 r4;
    u32 iVar1;

    r4    = func_0208134c();
    iVar1 = data_0215638c[1];
    if (param_1[2] == iVar1) {
        param_1[3] = param_1[3] - 1;
        if (param_1[3] == 0) {
            func_020806b8(iVar1, param_1);
            param_1[2] = 0;
            func_0207fc08(param_1);
        }
    }
    func_02081360(r4);
}
