/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base */
/* func_021096a8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 data_02153740[];
extern void func_020ab54c(u32 a, u32 b);
extern void func_020acc80(u32 *p);
extern void func_020b0bac(u32 a);
extern void func_020b0478(u32 a);
void func_020aff98(u32 param_1) {
    u8 *iVar2;
    u32 iVar1;
    iVar2 = (u8 *) (param_1 + 0x8b8);
    iVar1 = *(u32 *) (iVar2 + 8);
    if (iVar1 != 0) {
        func_020ab54c(param_1, iVar1);
        *(u32 *) (iVar2 + 8) = 0;
    }
    func_020acc80((u32 *) (param_1 + 12));
    switch (*(u32 *) (*(u8 **) data_02153740 + 0xa8)) {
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
            func_020b0bac(param_1);
            return;
        case 6:
            func_020b0478(param_1);
            break;
        case 7:
            break;
        case 8:
            break;
    }
}
