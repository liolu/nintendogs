/* compiler: 1.2/base */
/* func_0208b0e8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    s32 a;
    s32 b;
    s16 c;
    u16 d;
    u32 e;
    u32 f;
} Obj;
extern void *func_020038a8(void *heap, u32 size);
extern void func_02096eac(void *a, u32 b, u32 c);

Obj *func_020c67e4(void *heap) {
    void *buf;
    Obj *o;

    buf = func_020038a8(heap, 0xe800);
    o   = func_020038a8(heap, sizeof(Obj));
    if (o != NULL) {
        o->a          = -1;
        o->b          = -1;
        o->c          = -1;
        o->d          = 0;
        o->e          = 0;
        o->f          = 0;
        data_02158ac4 = (u8 *) o;
        func_02096eac(buf, 0xe800, 0);
    }
    return o;
}
