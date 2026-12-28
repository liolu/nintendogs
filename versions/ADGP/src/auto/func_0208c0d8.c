/* compiler: 1.2/base */
/* func_0208c320 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_02158e70[];
extern u8 data_0213eb74[];
extern u8 data_0213eb78[];
extern u8 data_0213eb7c[];
extern u8 data_0213eb80[];
extern u8 data_0213eb84[];
extern u8 data_0213eb88[];
extern u8 data_0213eb9c[];
extern void func_0205f050();

void func_0208c0d8(u32 param_1, u32 param_2, u32 param_3, s32 param_4) {
    u32 uVar1 = 0;
    if (param_4 == 27) {
        switch (*(u16 *) (data_02158e70 + 4)) {
            case 2:
                uVar1 = (u32) data_0213eb74;
                break;
            case 3:
                uVar1 = (u32) data_0213eb78;
                break;
            case 4:
                uVar1 = (u32) data_0213eb7c;
                break;
            case 5:
                uVar1 = (u32) data_0213eb80;
                break;
            default:
                uVar1 = (u32) data_0213eb84;
                break;
        }
    }
    if (uVar1 != 0) {
        func_0205f050(param_1, param_2, (u32) data_0213eb88, uVar1, param_3);
        return;
    }
    func_0205f050(param_1, param_2, (u32) data_0213eb9c, param_3);
}
