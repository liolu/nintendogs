/* compiler: 1.2/base */
/* func_ov906_02161128 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

u32 func_0203eb18(u8 *p);
void func_02047bf8(u8 *p, u32 a, u32 b);
void func_02042d0c(u8 *p);

void func_ov005_0215bb8c(u8 *param_1) {
    s16 h;
    u32 r;
    h = *(s16 *) (param_1 + 0x150);
    if (h == 0x208) {
        r = func_0203eb18(param_1);
        if (r != 0) {
            func_02047bf8(param_1, 0, 40);
        }
    }
    func_02042d0c(param_1);
}
