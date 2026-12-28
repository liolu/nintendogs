/* compiler: 1.2/base */
/* func_02008a6c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u32 w[3];
} T3;

extern T3 data_02136da4;
extern u32 func_01ffda04(s32 v);
extern void func_02009058(u32 a, u32 b, u32 *c, T3 *d);

void func_020089f8(s32 p0, u32 p1) {
    u32 v = func_01ffda04(p0);
    if (v != 0) {
        T3 buf;
        buf = data_02136da4;
        func_02009058(v, p1, (u32 *) (v + 0x2f4), &buf);
    }
}
