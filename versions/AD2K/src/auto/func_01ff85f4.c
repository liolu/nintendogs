/* compiler: 1.2/base */
#include "ctx.h"

#include "globals.h"

extern s32 func_0206389c(s32 a, s32 b);

typedef struct {
    s32 a, b, c;
} Pair3;

void func_01ff85f4(Pair3 *p) {
    s32 v = func_0206389c(p->a, p->c) >> 4;
    p->a  = data_02128a8c[v * 2];
    p->b  = 0;
    p->c  = data_02128a8c[v * 2 + 1];
}
