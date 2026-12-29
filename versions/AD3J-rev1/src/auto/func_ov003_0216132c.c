/* compiler: 1.2/base */
/* func_ov004_021657b0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_020e2e1c(void);
extern void func_020e17d8(s32);
extern s32 func_020351a0(int);
extern void func_0202f91c(int);
extern void func_020140a0(int, s32);

void func_ov003_0216132c(int param_1) {
    s32 flag;
    *(s32 *) (param_1 + 0x4a8) = 0;
    *(s32 *) (param_1 + 0x2a0) = *(s32 *) (param_1 + 0x2a0) - *(s32 *) (param_1 + 0x4a8);
    *(s32 *) (param_1 + 0x414) = *(s32 *) (param_1 + 0x414) - *(s32 *) (param_1 + 0x4a8);
    *(s32 *) (param_1 + 0x420) = *(s32 *) (param_1 + 0x420) - *(s32 *) (param_1 + 0x4a8);
    *(s32 *) (param_1 + 0x4ac) = *(s32 *) (param_1 + 0x4ac) + 1;
    if (func_020e2e1c() != 0) {
        func_020e17d8(*(s32 *) (param_1 + 0x4a8));
    }
    if (func_020351a0(param_1) != 0) {
        func_0202f91c(param_1);
        flag = 1;
    } else {
        flag = 0;
    }
    func_020140a0(param_1, flag);
}
