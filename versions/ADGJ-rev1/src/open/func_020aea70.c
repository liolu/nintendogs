/* compiler: 1.2/base */
/* func_02108138 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02153740;

void func_020a5240(u32 x);

void func_020aea70(s32 param_1, u16 param_2) {
    u32 v = *(u32 *) (data_02153740 + 0x960);

    if (param_1 == 4 && v != 1) {
        func_020a5240(12);
        *(u16 *) (data_02153740 + 0x9b4) = param_2;
        return;
    }
    func_020a5240(7);
    *(u32 *) (data_02153740 + 0x95c) = param_1;
    *(u16 *) (data_02153740 + 0x964) = param_2;
}
