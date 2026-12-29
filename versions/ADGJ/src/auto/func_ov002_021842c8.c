/* compiler: 1.2/base */
/* func_ov003_021896b8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_ov002_02184350(u8 *a, u32 b);

void func_ov002_021842c8(u8 *param_1) {
    *(vu16 *) (param_1 + 0x108) = 0x2000;
    ((void (*)(u8 *, u32)) func_ov002_02184350)(param_1, 6);
}
