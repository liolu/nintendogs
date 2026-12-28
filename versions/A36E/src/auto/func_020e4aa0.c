/* compiler: 1.2/base */
/* func_0210809c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02154940;
extern void func_020db26c(s32 v);

void func_020e4aa0(u32 p) {
    func_020db26c(30);
    *(u32 *) (data_02154940 + 0xbec) = p;
}
