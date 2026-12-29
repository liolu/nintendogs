/* compiler: 1.2/base */
/* func_ov003_0218b6a4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_020351a0(u32);
extern void func_0203e280(u32, u32, u32);
extern void func_ov002_02187494(u32);

void func_ov002_02187444(u8 *param_1) {
    s32 iVar1;
    if (*(s16 *) (param_1 + 0x150) != 0x91) {
        iVar1 = func_020351a0((u32) param_1);
        if (iVar1 != 0) {
            func_0203e280((u32) param_1, 0, 0x91);
        }
    }
    func_ov002_02187494((u32) param_1);
}
