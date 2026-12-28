/* compiler: 1.2/base */
#include "ctx.h"

#include "globals.h"

extern s32 func_0206883c(s32 a, s32 b);

typedef struct {
    s32 a, b, c;
} Pair3;

void func_01ff8980(Pair3 *p) {
    s32 v = func_0206883c(p->a, p->c) >> 4;
    p->a  = data_0212708c[v * 2];
    p->b  = 0;
    p->c  = data_0212708c[v * 2 + 1];
}
