/* compiler: 1.2/base */
/* func_020fec6c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_020f42e4(u32 *p);
extern void func_02003c00(s32 v);

void func_020dc0fc(u32 *param_1) {
    *param_1 = 0;
    switch (param_1[0x290]) {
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
            func_02003c00(0x10);
            return;
        case 6:
        LAB_fecbc:
            func_020f42e4(param_1 + 0x4c);
            func_020f42e4(param_1 + 0x54);
            func_020f42e4(param_1 + 0x5c);
            func_020f42e4(param_1 + 100);
            func_020f42e4(param_1 + 0x6c);
            func_02003c00(0x10);
    }
    return;
}
