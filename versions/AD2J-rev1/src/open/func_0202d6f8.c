/* compiler: 1.2/base */
/* func_0202db24 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0214b484;

extern s32 func_021060d4(void);
extern void func_02105dc4(u32 a, s32 b);
extern u8 *func_0210634c(void);

void func_0202d6f8(u8 *param_1, u32 param_2) {
    s32 r5;
    s32 r4;
    s32 iVar2;
    r5 = 1;
    r4 = *(s8 *) (param_1 + 0x88);
    if (r4 != func_021060d4()) {
        if (r4 != *(s8 *) (*(u8 **) &data_0214b484 + 7)) {
            r5 = 0;
        }
    }
    if (r5 == 0) {
        return;
    }
    switch (param_2) {
        case 0:
        case 3:
        default:
            if (r4 == *(s8 *) (*(u8 **) &data_0214b484 + 7)) {
                func_02105dc4(3, r4);
            } else {
                func_02105dc4(2, r4);
            }
            break;
        case 1:
            func_02105dc4(6, r4);
            break;
        case 2:
            func_02105dc4(8, r4);
            break;
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
            func_02105dc4(12, r4);
            break;
    }
    if (*(s8 *) (param_1 + 0x88) == *(s8 *) (*(u8 **) &data_0214b484 + 7)) {
        iVar2                   = (s32) func_0210634c() + 136;
        *(u32 *) (iVar2 + 0x6c) = 1;
        return;
    }
    iVar2                   = (s32) func_0210634c() + 136;
    *(u32 *) (iVar2 + 0x6c) = 0;
}
