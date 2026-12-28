/* compiler: 1.2/base */
/* func_0208c66c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_02158e70[];
extern u32 data_0213ebf0;
extern u32 data_0213ebf4;
extern u32 data_0213ebf8;
extern u32 data_0213ebfc;
extern u32 data_0213ec00;
extern u32 data_0213ec04;
extern u32 data_0213ec14;
extern void func_0205f050();

void func_0208c424(u8 *param_1, u32 param_2, u32 param_3) {
    u32 uVar1;

    switch (*(u16 *) (data_02158e70 + 4)) {
        case 2:
            uVar1 = (u32) &data_0213ebf0;
            break;
        case 3:
            uVar1 = (u32) &data_0213ebf4;
            break;
        case 4:
            uVar1 = (u32) &data_0213ebf8;
            break;
        case 5:
            uVar1 = (u32) &data_0213ebfc;
            break;
        case 0:
        case 1:
        default:
            uVar1 = (u32) &data_0213ec00;
            break;
    }
    if (uVar1 != 0) {
        func_0205f050(param_1, param_2, &data_0213ec04, uVar1, param_3);
        return;
    }
    func_0205f050(param_1, param_2, &data_0213ec14, param_3);
}
