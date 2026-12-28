/* compiler: 1.2/base */
/* func_ov003_021917a8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_0202f588(u8 *p);
extern s32 func_020443c0(void);
extern void func_02029204(u8 *p);
extern void func_02033cd8(u8 *p);
extern void func_ov002_0218a37c(u8 *p);
extern s32 func_020351a0(u8 *p);
extern void func_0203e2b8(u8 *p, s32 v);

void func_ov002_0218d568(u8 *param_1) {
    s32 iVar1;

    func_0202f588(param_1);
    iVar1 = func_020443c0();
    if (iVar1 != 2) {
        func_02029204(param_1);
        func_02033cd8(param_1);
        func_ov002_0218a37c(param_1);
        return;
    }
    iVar1 = func_020351a0(param_1);
    if (iVar1 != 0) {
        func_02029204(param_1);
        func_02033cd8(param_1);
        *(u32 *) (param_1 + 0x4ac) = 0;
        func_0203e2b8(param_1, 0x3ef);
        return;
    }
}
