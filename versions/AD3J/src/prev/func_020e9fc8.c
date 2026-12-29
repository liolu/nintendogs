/* compiler: 1.2/base */
/* func_02109084 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_021554e8;
extern void func_020f86cc(void *p);

void func_020e9fc8(void) {
    u32 *g;
    u32 off;
    u32 base;
    u8 *m;
    u8 *r;
    u32 v;

    g    = &data_021554e8;
    off  = 0x3b90;
    base = *g;
    r    = (u8 *) (base + off);
    m    = (u8 *) base + 0x3000;
    if (*(u32 *) (m + 0xb90) == 0) {
        return;
    }
    v = *(u32 *) (r + 0x1ac);
    if (v == 0 || v == 1 || v == 4) {
        func_020f86cc(r + 408);
    }
    v = *(u32 *) (r + 0x1cc);
    if (v != 0 && v != 1 && v != 4) {
        return;
    }
    func_020f86cc(r + 440);
}
