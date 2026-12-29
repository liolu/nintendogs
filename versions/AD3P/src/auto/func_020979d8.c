/* compiler: 1.2/base */
/* func_02097a20 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern s32 data_02141868;
extern u8 data_0212f59c[];
extern void func_0208c76c(s32 a);
extern u32 func_02088d1c(u32 a, u32 b);
void func_020979d8(s32 param_1) {
    u32 uVar2;
    data_02141868 = param_1;
    func_0208c76c(param_1);
    uVar2 = func_02088d1c(0, *(u32 *) (data_0212f59c + param_1 * 8));
    func_0208c76c(uVar2);
}
