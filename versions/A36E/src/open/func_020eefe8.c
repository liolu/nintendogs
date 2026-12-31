/* compiler: 1.2/base */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 pad_0[6];
    u16 x;
    u16 y;
    u8 pad_a[6];
} Cell;

void func_020eefe8(s32 i, s32 j, u16 a, u16 b) {
    Cell *c = &((Cell(*)[128])((u8 *) data_02154940 + 0x1660))[i][j];
    c->x    = a;
    c->y    = b;
}
