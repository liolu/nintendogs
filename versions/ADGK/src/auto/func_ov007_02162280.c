/* compiler: 1.2/base */
/* compiler: 1.2/base */
/* func_ov007_02162360 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern void func_02066ed0(u32 *p, u32 v, u32 size);
extern void func_02068014(u32 a, u32 *b, u32 size);
extern void func_02089118(void);
extern void func_020890b8(void);
typedef struct {
    u16 n;
    u16 z;
    u32 *d;
} B;
typedef struct {
    u32 x;
    B *b;
} A;
extern A *data_ov007_02163db8;
static inline B *GetB(A *p) {
    return p ? p->b : 0;
}

void func_ov007_02162280(void) {
    vu32 v;
    B *b;
    B *c;
    u32 n;
    A *a = data_ov007_02163db8;
    b    = GetB(a);
    n    = (u32) b->n << 3;
    c    = GetB(a);
    func_02066ed0(c->d, 0, n);
    b    = data_ov007_02163db8->b;
    b->z = 0;
    v    = 192;
    func_02068014(v, b->d, (u32) b->n << 3);
    func_02089118();
    func_020890b8();
}
