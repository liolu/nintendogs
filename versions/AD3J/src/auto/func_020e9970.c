/* compiler: 1.2/base */
/* func_021089e0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_021554e8;
extern void func_020eb748(u32 a);

void func_020e9970(void) {
    s32 v = *(s32 *) (data_021554e8 + 0xa8);
    if (v == 7) {
        goto call;
    }
    if (v != 8) {
        return;
    }
call:
    func_020eb748(11);
}
