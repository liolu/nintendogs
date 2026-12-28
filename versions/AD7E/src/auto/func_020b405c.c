/* compiler: 1.2/base */
/* compiler: 1.2/base */
/* func_020b4108 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_0215b810[];
extern u8 data_0214180c[];
extern u8 data_02141810[];
extern u8 data_02141814[];
extern u8 data_02141818[];
extern u8 data_0214181c[];
extern u8 data_02141820[];
extern u8 data_02141834[];
extern void func_0205f0c0(u32 a, u32 b, u32 c, u32 d, ...);

void func_020b405c(u32 param_1, u32 param_2, u32 param_3, u32 param_4) {
    u32 uVar1;

    switch (*(u16 *) (data_0215b810 + 4)) {
        case 2:
            uVar1 = (u32) data_0214180c;
            break;
        case 3:
            uVar1 = (u32) data_02141810;
            break;
        case 4:
            uVar1 = (u32) data_02141814;
            break;
        case 5:
            uVar1 = (u32) data_02141818;
            break;
        default:
        case 0:
        case 1:
            uVar1 = (u32) data_0214181c;
            break;
    }
    if (uVar1 != 0 && param_4 != 0) {
        func_0205f0c0(param_1, param_2, (u32) data_02141820, uVar1, param_3);
        return;
    }
    func_0205f0c0(param_1, param_2, (u32) data_02141834, param_3);
}
