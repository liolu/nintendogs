/* compiler: 1.2/base */
/* func_0207f618 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void *data_021563a0[];
extern u32 func_0208134c(void);
extern void func_02081360(u32);
extern s32 func_020801ec(void);
extern void func_020800a8(u32 *);
extern void func_02080204(u32 *, s32, u32);
extern void func_0206cfb4(u32, u8 *, u32);
extern void func_0207fd7c(void);

void func_0207fe08(u32 *p, s32 a, u32 b, u32 c, s32 d, u32 e) {
    s32 i;
    u32 h;
    u32 s;

    h = func_0208134c();
    i = func_020801ec();
    if (i < 0) {
        func_02081360(h);
        return;
    }
    p[0x1c]          = e;
    p[0x1b]          = i;
    p[0x19]          = 0;
    p[0x1d]          = 0;
    data_021563a0[i] = p;
    func_020800a8(p);
    p[0x22]                = c;
    s                      = c - d;
    p[0x21]                = s;
    p[0x23]                = 0;
    *(u32 *) (p[0x22] - 4) = 0xfddb597d;
    *(u32 *) p[0x21]       = 0x7bf9dd5b;
    *(u16 *) (p + 0x24)    = 0;
    func_02080204(p, a, c - 4);
    p[1]   = b;
    p[0xf] = (u32) func_0207fd7c;
    {
        volatile u32 z = 0;
        func_0206cfb4(z, (u8 *) (s + 4), d - 8);
    }
    p[0x1e] = 0;
    p[0x1f] = 0;
    p[0x20] = 0;
    func_02081360(h);
}
