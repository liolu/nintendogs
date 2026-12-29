/* compiler: 1.2/base */
/* func_020fec6c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_020f860c(u32 *p);
extern void func_02003b9c(s32 v);

void func_020e0aac(u32 *param_1) {
    *param_1 = 0;
    switch (param_1[0x223]) {
        case 0:
            goto LAB_fecbc;
        case 1:
            break;
        case 2:
            goto LAB_fecac;
        case 3:
            goto LAB_fecac;
        case 4:
            break;
        case 5:
        LAB_fecac:
            func_02003b9c(0x10);
            return;
        case 6:
        LAB_fecbc:
            func_020f860c(param_1 + 0x4c);
            func_020f860c(param_1 + 0x54);
            func_020f860c(param_1 + 0x5c);
            func_020f860c(param_1 + 100);
            func_020f860c(param_1 + 0x6c);
            func_02003b9c(0x10);
    }
    return;
}
