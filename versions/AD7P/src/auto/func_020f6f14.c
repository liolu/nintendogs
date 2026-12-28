/* compiler: 1.2/base */
/* func_020f6c28 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    s32 x, y;
} Pos;
typedef struct {
    u8 unk_00[0x14];
    Pos p14;
    Pos pos[4];
    s32 f3c;
    s32 f40;
    s32 f44;
} Work;

void func_02112ea4(s32 a, s32 id, s32 c);
void func_02113144(s32 a, s32 id, s16 x, s16 y);
void *func_01ffdb08(s16 i);
BOOL func_02028170(void *p);

void func_020f6f14(Work *w) {
    s32 i, k, j;
    void *res;

    for (i = 0; i < 4; i++) {
        for (k = 0; k < data_02133a14[i]; k++) {
            func_02112ea4(2, data_02133a2c[i][k], 1);
            func_02113144(2, data_02133a2c[i][k], w->pos[i].x >> 12, w->pos[i].y >> 12);
        }
    }
    for (i = 0; i < 11; i++) {
        func_02112ea4(2, data_02133a20[i], 1);
        func_02113144(2, data_02133a20[i], 0, w->f3c >> 12);
    }
    j = 0;
    for (i = 0; i < 3; i++) {
        u8 a, b;
        func_02112ea4(2, data_02133a10[i], 0);
        a = data_02133a18[i][0];
        func_02112ea4(2, a, 0);
        b = data_02133a18[i][1];
        func_02112ea4(2, b, 0);
        func_02113144(2, a, 0, w->f3c >> 12);
        func_02113144(2, b, 0, w->f3c >> 12);
    }
    for (i = 0; i < 3; i++) {
        res = func_01ffdb08(i);
        if (res != NULL) {
            func_02112ea4(2, data_02133a10[j], 1);
            func_02113144(2, data_02133a10[j], 0, w->f3c >> 12);
            if (func_02028170(res) == 0) {
                func_02112ea4(2, data_02133a18[j][0], 1);
                func_02112ea4(2, data_02133a18[j][1], 0);
            } else {
                func_02112ea4(2, data_02133a18[j][0], 0);
                func_02112ea4(2, data_02133a18[j][1], 1);
            }
            j++;
        }
    }
    for (i = 0; i < 1; i++) {
        func_02112ea4(2, data_02133a08[i], 1);
        func_02113144(2, data_02133a08[i], w->p14.x >> 12, w->p14.y >> 12);
    }
    for (i = 0; i < 1; i++) {
        func_02112ea4(2, data_02133a04[i], 1);
        func_02113144(2, data_02133a04[i], w->f40 >> 12, 0);
    }
    for (i = 0; i < 2; i++) {
        func_02112ea4(2, data_02133a0c[i], 1);
        func_02113144(2, data_02133a0c[i], w->f44 >> 12, 0);
    }
}
