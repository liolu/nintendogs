/* compiler: 1.2/base */
/* func_0211edf0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02154940;
extern void func_020ee2bc(u32 a, u32 b, u32 c);
extern void func_020ee26c(u32 a, u32 b, u32 c);
extern void func_02003db4(u32 a);

void func_020fb260(u8 *param_1) {
    switch (*(u32 *) (data_02154940 + 0xbc)) {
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
    func_020ee2bc(20, *(s16 *) (param_1 + 0xa3c), *(s16 *) (param_1 + 0xa3e));
    return;
LB:
    func_02003db4(10);
    func_020ee26c(20, *(s16 *) (param_1 + 0xa3c), *(s16 *) (param_1 + 0xa3e));
END:
    return;
}
