/* compiler: 1.2/base */
/* func_021096a0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 data_02154940[];
extern void func_020e15fc(u32 a, u32 b);
extern void func_020e2d30(u32 *p);
extern void func_020e6c74(u32 a);
extern void func_020e6540(u32 a);
void func_020e6060(u32 param_1) {
    u8 *iVar2;
    u32 iVar1;
    iVar2 = (u8 *) (param_1 + 0x1c48);
    iVar1 = *(u32 *) (iVar2 + 8);
    if (iVar1 != 0) {
        func_020e15fc(param_1, iVar1);
        *(u32 *) (iVar2 + 8) = 0;
    }
    func_020e2d30((u32 *) (param_1 + 12));
    switch (*(u32 *) (*(u8 **) data_02154940 + 0xa8)) {
        case 0:
            break;
        case 1:
            break;
        case 2:
            break;
        case 3:
            break;
        case 4:
            break;
        case 5:
            func_020e6c74(param_1);
            return;
        case 6:
            func_020e6540(param_1);
            break;
        case 7:
            break;
        case 8:
            break;
    }
}
