/* compiler: 1.2/base */
/* func_0211edf0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_021554e8;
extern void func_020f258c(u32 a, u32 b, u32 c);
extern void func_020f253c(u32 a, u32 b, u32 c);
extern void func_02003d50(u32 a);

void func_020b7e2c(u8 *param_1) {
    switch (*(u32 *) (data_021554e8 + 0xbc)) {
        case 24:
        case 26:
            goto LA;
        case 25:
        case 27:
            goto LB;
        default:
            goto END;
    }
LA:
    func_020f258c(20, *(s16 *) (param_1 + 0x888), *(s16 *) (param_1 + 0x88a));
    return;
LB:
    func_02003d50(10);
    func_020f253c(20, *(s16 *) (param_1 + 0x888), *(s16 *) (param_1 + 0x88a));
END:
    return;
}
