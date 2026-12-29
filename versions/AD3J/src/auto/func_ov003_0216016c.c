/* compiler: 1.2/base */
/* func_ov004_021657b0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_0211cc4c(void);
extern void func_0211b608(s32);
extern s32 func_0203eb18(int);
extern void func_02039294(int);
extern void func_0201da18(int, s32);

void func_ov003_0216016c(int param_1) {
    s32 flag;
    *(s32 *) (param_1 + 0x4a8) = 0;
    *(s32 *) (param_1 + 0x2a0) = *(s32 *) (param_1 + 0x2a0) - *(s32 *) (param_1 + 0x4a8);
    *(s32 *) (param_1 + 0x414) = *(s32 *) (param_1 + 0x414) - *(s32 *) (param_1 + 0x4a8);
    *(s32 *) (param_1 + 0x420) = *(s32 *) (param_1 + 0x420) - *(s32 *) (param_1 + 0x4a8);
    *(s32 *) (param_1 + 0x4ac) = *(s32 *) (param_1 + 0x4ac) + 1;
    if (func_0211cc4c() != 0) {
        func_0211b608(*(s32 *) (param_1 + 0x4a8));
    }
    if (func_0203eb18(param_1) != 0) {
        func_02039294(param_1);
        flag = 1;
    } else {
        flag = 0;
    }
    func_0201da18(param_1, flag);
}
