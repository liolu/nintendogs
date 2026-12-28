/* compiler: 1.2/base */
/* func_02039818 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02039358(u8 *p);
extern void func_02039394(u8 *p);
extern void func_020393d0(u8 *p);
extern void func_0203941c(u8 *p);
extern void func_0203945c(u8 *p);
extern void func_0203949c(u8 *p);

void func_020392c8(u8 *param_1) {
    switch (*(s8 *) (param_1 + 0xa4)) {
        case 5:
            func_02039358(param_1);
            return;
        case 4:
            func_02039394(param_1);
            return;
        case 3:
            func_020393d0(param_1);
            return;
        case 2:
            func_0203941c(param_1);
            return;
        case 1:
            func_0203945c(param_1);
            return;
        case 0:
            func_0203949c(param_1);
            break;
    }
}
