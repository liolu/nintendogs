/* compiler: 1.2/base -pragma "opt_propagation off" */
/* func_020658c0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad0[0x40];
    u32 f30;
    u8 f3c[0xc0];
    u32 fd0;
    u32 f38;
    u8 pad1[8];
    u32 f34;
} Obj;

extern Obj data_02152ec0;

void func_0207aa4c(u8 *p, u32 v);
void func_0207ac34(u8 *p, u32 v);

void func_020609ac(u32 param_1) {
    Obj *o;
    u32 flags;

    o = &data_02152ec0;
    func_0207aa4c(o->f3c, o->f38);
    o->fd0 = (u32) o->f3c;
    o->f30 = param_1;
    flags  = o->f34 | 8;
    o->f34 = flags;
    func_0207ac34(o->f3c, flags);
}
