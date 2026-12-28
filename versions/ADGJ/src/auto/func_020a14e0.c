/* compiler: 1.2/base */
/* func_020700e4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0215111c;
extern void func_020a33c8(u8 *);
extern void func_020ad30c(u8 *, u8 *);

void func_020a14e0(u8 *param_1) {
    u8 *p8;
    if (*(u32 *) (param_1 + 8) == 0) {
        return;
    }
    func_020a33c8(*(u8 **) (param_1 + 8));
    p8 = *(u8 **) (param_1 + 0xc);
    if (p8 == NULL) {
        func_020ad30c((u8 *) (*(s32 *) (param_1 + 0x10) * 36 + (u32) &data_0215111c + 12), param_1);
        return;
    }
    *(u32 *) (p8 + 8) = 0;
}
