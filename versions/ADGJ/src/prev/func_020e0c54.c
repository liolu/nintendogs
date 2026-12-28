/* compiler: 1.2/base */
/* func_020fee18 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 data_021554e8[];
extern void func_020e0e1c(u8 *p);
extern s32 func_020f8128(u32 *p);
void func_020e0c54(u8 *param_1) {
    s32 iVar2;
    func_020e0e1c(param_1);
    iVar2 = func_020f8128((u32 *) (param_1 + 4));
    if (iVar2 != 0) {
        *(u32 *) (*(u8 **) data_021554e8 + 0x1ce0) = 3;
        *(u32 *) (*(u8 **) data_021554e8 + 0x48c0) = 3;
    }
    iVar2 = func_020f8128((u32 *) (param_1 + 0x40));
    if (iVar2 != 0) {
        *(u32 *) (*(u8 **) data_021554e8 + 0x1ce0) = 4;
        *(u32 *) (*(u8 **) data_021554e8 + 0x48c0) = 4;
    }
    iVar2 = func_020f8128((u32 *) (param_1 + 0x7c));
    if (iVar2 != 0) {
        *(u32 *) (*(u8 **) data_021554e8 + 0x1ce0) = 5;
        *(u32 *) (*(u8 **) data_021554e8 + 0x48c0) = 5;
    }
    iVar2 = func_020f8128((u32 *) (param_1 + 0xb8));
    if (iVar2 != 0) {
        *(u32 *) (*(u8 **) data_021554e8 + 0x1ce0) = 1;
        *(u32 *) (*(u8 **) data_021554e8 + 0x48c0) = 1;
    }
    iVar2 = func_020f8128((u32 *) (param_1 + 0xf4));
    if (iVar2 != 0) {
        *(u32 *) (*(u8 **) data_021554e8 + 0x1ce0) = 2;
        *(u32 *) (*(u8 **) data_021554e8 + 0x48c0) = 2;
    }
}
