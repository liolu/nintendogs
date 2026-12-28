/* compiler: 1.2/base */
/* func_ov004_02167b9c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern int func_0203ebe0(int, int);
extern int func_02031a64(int);
extern int func_0202eaac(int, int, int);
extern void func_ov003_0216265c(int, int);

void func_ov003_02162588(int param_1) {
    int iVar1;
    u32 uVar3;
    int x;
    s64 p;

    if (*(s8 *) (param_1 + 0xb9) == 0) {
        uVar3 = 0x100;
    } else {
        iVar1 = func_0203ebe0(param_1, 10);
        if (iVar1 != 0) {
            uVar3 = 0x112;
        } else {
            uVar3 = 0x100;
        }
    }
    x     = func_02031a64(param_1);
    p     = (s64) x * 1280;
    iVar1 = func_0202eaac(param_1, 0x12, (s32) ((p + 0x800) >> 12));
    if (iVar1 == 0) {
        x = func_02031a64(param_1);
        p = (s64) x * 320;
        func_0202eaac(param_1, 0x22, (s32) ((p + 0x800) >> 12));
    }
    func_ov003_0216265c(param_1, uVar3);
}
