/* compiler: 1.2/base */
/* compiler: 1.2/base */
/* func_0206ee40 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 data_021554e8[];
extern void func_020e5f34(u32 a, u32 b);
extern void func_020e7668(u32 *p);
extern void func_020eb1ec(u32 a);
extern void func_020eaab8(u32 a);
void func_020ea5d8(u32 param_1) {
    u8 *iVar2;
    u32 iVar1;
    iVar2 = (u8 *) (param_1 + 0x8b4);
    iVar1 = *(u32 *) (iVar2 + 8);
    if (iVar1 != 0) {
        func_020e5f34(param_1, iVar1);
        *(u32 *) (iVar2 + 8) = 0;
    }
    func_020e7668((u32 *) (param_1 + 12));
    switch (*(u32 *) (*(u8 **) data_021554e8 + 0xa8)) {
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
            func_020eb1ec(param_1);
            return;
        case 6:
            func_020eaab8(param_1);
            break;
        case 7:
            break;
        case 8:
            break;
    }
}
