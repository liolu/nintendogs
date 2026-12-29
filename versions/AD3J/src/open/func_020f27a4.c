/* compiler: 1.2/base */
/* func_02111dfc from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_021554e8;
extern void func_020f32b4(s32 a, s32 b, s32 c, s32 d);
extern void func_020f334c(s32 a, s32 b, s32 c, s32 d);

void func_020f27a4(u32 param_1, u32 param_2) {
    s32 iVar3;

    if (*(u8 **) &data_021554e8 == 0) {
        return;
    }
    *(u32 *) (*(u8 **) &data_021554e8 + 0x34fc) = param_1;
    *(u32 *) (*(u8 **) &data_021554e8 + 0x3500) = param_2;
    iVar3                                       = 4;
    if ((s32) (*(vu16 *) 0x04000304 & 0x8000) >> 15 == 1) {
        iVar3 = 3;
    } else if ((s32) (*(vu16 *) 0x04000304 & 0x8000) >> 15 == 0) {
        iVar3 = 1;
    }
    if (iVar3 != 4) {
        func_020f32b4(iVar3, 0x20, 0, 0);
        func_020f334c(iVar3, 0x20, param_1, param_2);
    }
}
