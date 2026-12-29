/* compiler: 1.2/base */
/* func_02065824 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u32 *f0;
    u32 f4;
    u32 f8;
    u32 fc;
    u32 f10;
    unsigned int more_188[1];
    u32 f14;
} Grp;

extern Grp data_02150bc0;
extern u32 func_0208134c(void);
extern void func_02081360(u32 irq);
extern void func_020813c8(void);
extern u64 func_0207fc88(u32 *p, u32 a);

void func_020658b0(u32 param_1, u32 param_2) {
    Grp *g;
    u32 irq;
    u32 iVar2;
    u64 ret;
    u32 t;

    g = &data_02150bc0;
    t = func_0208134c();
    asm {
        ldr iVar2, [g, #8]
        mov irq, t
    }
    if (iVar2 == param_1) {
        if (g->f14 != param_2) {
            func_020813c8();
        }
    }
    else {
        if (g->f8 != 0xfffffffd) {
            do {
                ret   = func_0207fc88(&g->f10, iVar2);
                iVar2 = (u32) (ret >> 32);
            } while (g->f8 != 0xfffffffd);
        }
        g->f8  = param_1;
        g->f14 = param_2;
    }
    g->fc  = g->fc + 1;
    *g->f0 = 0;
    func_02081360(irq);
}
