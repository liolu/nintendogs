/* compiler: 1.2/base */
/* func_ov004_02169298 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_ov003_021680fc(int);
extern void func_ov003_02164ea8(int, int);
extern void func_020ee32c(int);

void func_ov003_02164e58(int param_1) {
    if (*(u16 *) (param_1 + 0x10a) < 400) {
        func_ov003_021680fc(param_1);
    }
    func_ov003_02164ea8(param_1, 0);
    if (*(s16 *) (param_1 + 0xe8) != 0x4c5) {
        func_020ee32c(1);
    }
}
