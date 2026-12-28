/* compiler: 1.2/base */
/* func_02097a20 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern s32 data_021420fc;
extern u8 data_0212fe40[];
extern void func_0208c908(s32 a);
extern u32 func_02088eac(u32 a, u32 b);
void func_02097c6c(s32 param_1) {
    u32 uVar2;
    data_021420fc = param_1;
    func_0208c908(param_1);
    uVar2 = func_02088eac(0, *(u32 *) (data_0212fe40 + param_1 * 8));
    func_0208c908(uVar2);
}
