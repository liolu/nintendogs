/* compiler: 1.2/base */
#include "ctx.h"

#include "globals.h"

extern s32 func_02068868(s32 a, s32 b);

typedef struct {
    s32 a, b, c;
} Pair3;

void func_01ff8980(Pair3 *p) {
    s32 v = func_02068868(p->a, p->c) >> 4;
    p->a  = data_021267f4[v * 2];
    p->b  = 0;
    p->c  = data_021267f4[v * 2 + 1];
}
