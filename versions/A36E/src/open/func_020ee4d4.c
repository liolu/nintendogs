/* compiler: 1.2/base */
/* func_02111dfc from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02154940;
extern void func_020ef024(s32 a, s32 b, s32 c, s32 d);
extern void func_020ef0bc(s32 a, s32 b, s32 c, s32 d);

void func_020ee4d4(u32 param_1, u32 param_2) {
    s32 iVar3;

    if (*(u8 **) &data_02154940 == 0) {
        return;
    }
    *(u32 *) (*(u8 **) &data_02154940 + 0x36b4) = param_1;
    *(u32 *) (*(u8 **) &data_02154940 + 0x36b8) = param_2;
    iVar3                                       = 4;
    if ((s32) (*(vu16 *) 0x04000304 & 0x8000) >> 15 == 1) {
        iVar3 = 3;
    } else if ((s32) (*(vu16 *) 0x04000304 & 0x8000) >> 15 == 0) {
        iVar3 = 1;
    }
    if (iVar3 != 4) {
        func_020ef024(iVar3, 0x21, 0, 0);
        func_020ef0bc(iVar3, 0x21, param_1, param_2);
    }
}
