/* compiler: 1.2/base */
/* func_ov003_02164e90 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

void func_02026b54(void *p);
void func_020254f0(void *p);
void func_02033d7c(void *p);
void func_02023610(void *p, u32 a, u32 b);

void func_ov002_02160ac8(u8 *param_1) {
    *(u16 *) (param_1 + 0x150) = 0x84;
    func_02026b54(param_1);
    func_020254f0(param_1);
    func_02033d7c(param_1);
    func_02023610(param_1, 41, 1);
}
