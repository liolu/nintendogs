/* compiler: 1.2/base */
/* func_020a0018 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x5c];
    s32 a[16];
    u32 b[16];
    u16 c[16];
    u16 flags;
} Glob;

extern void func_02070ddc(s32 *, u32, s32);
extern u32 _s32_div_f(s32, u32);

void func_0208e564(s32 *p1, u32 mask, s32 p3, u32 p4) {
    Glob *g;
    s16 i;
    u32 m;
    s32 sh;
    s32 cur;
    u32 z;

    g = (Glob *) data_02154350;
    if (p4 == 0) {
        func_02070ddc(p1, mask, p3);
        return;
    }
    sh = p3 << 12;
    i  = 0;
    z  = 0;
    do {
        m   = (u16) (1u << i);
        cur = g->a[i] >> 12;
        if (mask & m) {
            if (cur == p3) {
                func_02070ddc(p1, m, p3);
                g->a[i] = sh;
                g->flags &= ~m;
                g->b[i] = z;
                func_02070ddc(p1, m, p3);
            } else {
                g->flags |= m;
                g->b[i] = _s32_div_f((p3 - cur) * 0x1000, p4);
                g->c[i] = p3;
            }
        }
        i++;
    } while (i < 16);
}
