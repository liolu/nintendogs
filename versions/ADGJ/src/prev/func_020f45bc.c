/* compiler: 1.2/base */
/* func_02113ce8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 data_021554e8[];
extern void func_020acd54(u32 a, u32 b, u32 c, u32 d);
void func_020f45bc(u32 *param_1) {
    if (param_1[4] == 0) {
        return;
    }
    if (param_1[5] != 0) {
        if ((*(u32 *) (*(u8 **) data_021554e8 + 0x34dc) & 1) != 0) {
            func_020acd54(0x23, 0, param_1[5], param_1[7]);
            func_020acd54(0x1e, 0, param_1[4], 0x1c0);
            param_1[0] = 0;
            return;
        }
        return;
    }
    return;
}
