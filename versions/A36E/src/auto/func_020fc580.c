/* compiler: 1.2/base */
/* func_02120114 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02154940;
void func_02003db4(u32 v);
void func_020ee2bc(u32 a, s16 b, s16 c);
void func_020ee26c(u32 a, s16 b, s16 c);

void func_020fc580(u8 *param_1) {
    s32 v;

    v = *(s32 *) (*(u8 **) &data_02154940 + 0xbc);
    if (v == 23) {
        goto case23;
    }
    if (v == 25) {
        goto case25;
    }
    return;
case23:
    func_02003db4(10);
    func_020ee2bc(20, *(s16 *) (param_1 + 0xa3c), *(s16 *) (param_1 + 0xa3e));
    return;
case25:
    func_020ee26c(20, *(s16 *) (param_1 + 0xa3c), *(s16 *) (param_1 + 0xa3e));
}
