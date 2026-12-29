/* compiler: 1.2/base */
/* func_ov004_02167b9c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern int func_02035268(int, int);
extern int func_020280ec(int);
extern int func_02025134(int, int, int);
extern void func_ov003_0216381c(int, int);

void func_ov003_02163748(int param_1) {
    int iVar1;
    u32 uVar3;
    int x;
    s64 p;

    if (*(s8 *) (param_1 + 0xb9) == 0) {
        uVar3 = 0x100;
    } else {
        iVar1 = func_02035268(param_1, 10);
        if (iVar1 != 0) {
            uVar3 = 0x112;
        } else {
            uVar3 = 0x100;
        }
    }
    x     = func_020280ec(param_1);
    p     = (s64) x * 1280;
    iVar1 = func_02025134(param_1, 0x12, (s32) ((p + 0x800) >> 12));
    if (iVar1 == 0) {
        x = func_020280ec(param_1);
        p = (s64) x * 320;
        func_02025134(param_1, 0x22, (s32) ((p + 0x800) >> 12));
    }
    func_ov003_0216381c(param_1, uVar3);
}
