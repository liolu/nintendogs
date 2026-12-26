/* compiler: 1.2/base */
#include "ctx.h"

extern s32 func_02068480(s32 a, s32 b);
extern s16 data_02124e68[];

typedef struct {
    s32 a, b, c;
} Pair3;

void func_01ff8980(Pair3 *p) {
    s32 v = func_02068480(p->a, p->c) >> 4;
    p->a  = data_02124e68[v * 2];
    p->b  = 0;
    p->c  = data_02124e68[v * 2 + 1];
}
