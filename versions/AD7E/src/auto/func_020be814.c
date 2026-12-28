/* compiler: 1.2/base */
/* func_02097a20 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern s32 data_021443e0;
extern u8 data_021304ac[];
extern void func_020b3490(s32 a);
extern u32 func_02088eac(u32 a, u32 b);
void func_020be814(s32 param_1) {
    u32 uVar2;
    data_021443e0 = param_1;
    func_020b3490(param_1);
    uVar2 = func_02088eac(0, *(u32 *) (data_021304ac + param_1 * 8));
    func_020b3490(uVar2);
}
