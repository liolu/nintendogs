/* compiler: 1.2/base */
/* func_02111154 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_020f1aac(u8 *p);
extern void func_020f309c(u32 a, u32 b, u32 c);
extern void func_020e5ac0(void);
extern void func_020f86cc(u8 *p);

void func_020f1b20(u8 *param_1) {
    s32 iVar1;

    *(u32 *) param_1 = 0;
    iVar1            = func_020f1aac(param_1 + 0x8f0);
    if (iVar1 != 0) {
        func_020f309c(2, 6, 0);
        return;
    }
    func_020e5ac0();
    func_020f86cc(param_1 + 184);
    func_020f86cc(param_1 + 216);
    func_020f86cc(param_1 + 248);
}
