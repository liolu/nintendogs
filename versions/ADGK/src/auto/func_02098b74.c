/* compiler: 1.2/base */
/* func_02097a20 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern s32 data_02143b78;
extern u8 data_02131914[];
extern void func_0208d260(s32 a);
extern u32 func_02083f74(u32 a, u32 b);
void func_02098b74(s32 param_1) {
    u32 uVar2;
    data_02143b78 = param_1;
    func_0208d260(param_1);
    uVar2 = func_02083f74(0, *(u32 *) (data_02131914 + param_1 * 8));
    func_0208d260(uVar2);
}
