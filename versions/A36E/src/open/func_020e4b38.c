/* compiler: 1.2/base */
/* func_02108138 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02154940;

void func_020db26c(u32 x);

void func_020e4b38(s32 param_1, u16 param_2) {
    u32 v = *(u32 *) (data_02154940 + 0xb14);

    if (param_1 == 4 && v != 1) {
        func_020db26c(12);
        *(u16 *) (data_02154940 + 0xb68) = param_2;
        return;
    }
    func_020db26c(7);
    *(u32 *) (data_02154940 + 0xb10) = param_1;
    *(u16 *) (data_02154940 + 0xb18) = param_2;
}
