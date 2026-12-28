/* compiler: 1.2/base */
/* func_0207df48 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern void func_02083b9c(u32 *p);
extern s32 func_0208384c(u32 *p, u8 *q);
extern void func_02083804(u32 *p, u32 a, u32 b);
s32 func_02079698(u8 *param_1) {
    u32 frame[19];
    s32 iVar1;
    s32 iVar2;
    u32 fld;
    iVar2 = 0;
    func_02083b9c(frame);
    iVar1 = func_0208384c(frame, param_1);
    if (iVar1 != 0) {
        fld   = *(u32 *) (frame[2] + 0x64);
        iVar2 = fld + frame[9];
        func_02083804(frame, frame[9], fld);
    }
    return iVar2;
}
