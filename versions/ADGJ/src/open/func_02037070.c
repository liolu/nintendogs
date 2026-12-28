/* compiler: 1.2/base */
/* func_0202db24 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0214a674;

extern s32 func_0206b878(void);
extern void func_0206b570(u32 a, s32 b);
extern u8 *func_0206baec(void);

void func_02037070(u8 *param_1, u32 param_2) {
    s32 r5;
    s32 r4;
    s32 iVar2;
    r5 = 1;
    r4 = *(s8 *) (param_1 + 0x88);
    if (r4 != func_0206b878()) {
        if (r4 != *(s8 *) (*(u8 **) &data_0214a674 + 7)) {
            r5 = 0;
        }
    }
    if (r5 == 0) {
        return;
    }
    switch (param_2) {
        case 0:
        case 3:
        default:
            if (r4 == *(s8 *) (*(u8 **) &data_0214a674 + 7)) {
                func_0206b570(3, r4);
            } else {
                func_0206b570(2, r4);
            }
            break;
        case 1:
            func_0206b570(6, r4);
            break;
        case 2:
            func_0206b570(8, r4);
            break;
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
            func_0206b570(12, r4);
            break;
    }
    if (*(s8 *) (param_1 + 0x88) == *(s8 *) (*(u8 **) &data_0214a674 + 7)) {
        iVar2                   = (s32) func_0206baec() + 136;
        *(u32 *) (iVar2 + 0x6c) = 1;
        return;
    }
    iVar2                   = (s32) func_0206baec() + 136;
    *(u32 *) (iVar2 + 0x6c) = 0;
}
