/* compiler: 1.2/base */
/* func_ov003_0217f118 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_ov002_0217a9ac(void *p, s32 a, s32 b);
extern s32 func_0203ec0c(void *p, s32 a);
extern void func_02047c30(void *p, s32 a);

void func_ov002_02179c44(void *param_1) {
    u8 *p = (u8 *) param_1;
    s32 r;
    r = func_ov002_0217a9ac(p, (s16) (*(s32 *) (p + 0x4a8) + 5), 0);
    if (r != 0) {
        return;
    }
    r = func_0203ec0c(p, 0x1c);
    if (r != 0) {
        func_02047c30(p, (s16) (*(s32 *) (p + 0x4a8) + 0x211));
        return;
    }
}
