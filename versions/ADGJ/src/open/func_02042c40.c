/* compiler: 1.2/base */
/* func_02039818 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02042cd0(u8 *p);
extern void func_02042d0c(u8 *p);
extern void func_02042d48(u8 *p);
extern void func_02042d94(u8 *p);
extern void func_02042dd4(u8 *p);
extern void func_02042e14(u8 *p);

void func_02042c40(u8 *param_1) {
    switch (*(s8 *) (param_1 + 0xa4)) {
        case 5:
            func_02042cd0(param_1);
            return;
        case 4:
            func_02042d0c(param_1);
            return;
        case 3:
            func_02042d48(param_1);
            return;
        case 2:
            func_02042d94(param_1);
            return;
        case 1:
            func_02042dd4(param_1);
            return;
        case 0:
            func_02042e14(param_1);
            break;
    }
}
