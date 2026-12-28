/* compiler: 1.2/base */
/* func_020700e4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0214f37c;
extern void func_02073754(u8 *);
extern void func_0207d698(u8 *, u8 *);

void func_0207186c(u8 *param_1) {
    u8 *p8;
    if (*(u32 *) (param_1 + 8) == 0) {
        return;
    }
    func_02073754(*(u8 **) (param_1 + 8));
    p8 = *(u8 **) (param_1 + 0xc);
    if (p8 == NULL) {
        func_0207d698((u8 *) (*(s32 *) (param_1 + 0x10) * 36 + (u32) &data_0214f37c + 12), param_1);
        return;
    }
    *(u32 *) (p8 + 8) = 0;
}
