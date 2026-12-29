/* compiler: 1.2/base */
/* func_02108138 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_021554e8;

void func_020dfc14(u32 x);

void func_020e9120(s32 param_1, u16 param_2) {
    u32 v = *(u32 *) (data_021554e8 + 0x960);

    if (param_1 == 4 && v != 1) {
        func_020dfc14(12);
        *(u16 *) (data_021554e8 + 0x9b0) = param_2;
        return;
    }
    func_020dfc14(7);
    *(u32 *) (data_021554e8 + 0x95c) = param_1;
    *(u16 *) (data_021554e8 + 0x964) = param_2;
}
