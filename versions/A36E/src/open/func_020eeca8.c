/* compiler: 1.2/base -pragma "opt_common_subs off" */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 pad_0[6];
    u16 x;
    u16 y;
    u8 pad_a[6];
} Cell;
typedef struct {
    u8 pad_0[0x1660];
    Cell cells[1][128];
} G;

void func_020eeca8(s32 i, u16 *list, u16 a, u16 b) {
    for (; *list != 0xffff; list++) {
        Cell *c = &((G *) data_02154940)->cells[i][*list];
        c->x    = a;
        c->y    = b;
    }
}
