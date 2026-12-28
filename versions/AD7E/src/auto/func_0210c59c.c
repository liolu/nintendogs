/* compiler: 1.2/base */
/* func_020fa898 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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

void func_020ef63c(s32 a, s32 id, s32 c);
void func_020ef8dc(s32 a, s32 id, s16 x, s16 y);
void *func_01ffdb08(s16 i);
BOOL func_02028170(void *p);

void func_0210c59c(Work *w) {
    s32 i, k, j;
    void *res;

    for (i = 0; i < 4; i++) {
        for (k = 0; k < data_02130fa4[i]; k++) {
            func_020ef63c(2, data_02130fbc[i][k], 1);
            func_020ef8dc(2, data_02130fbc[i][k], w->pos[i].x >> 12, w->pos[i].y >> 12);
        }
    }
    for (i = 0; i < 11; i++) {
        func_020ef63c(2, data_02130fb0[i], 1);
        func_020ef8dc(2, data_02130fb0[i], 0, w->f3c >> 12);
    }
    j = 0;
    for (i = 0; i < 3; i++) {
        u8 a, b;
        func_020ef63c(2, data_02130fa0[i], 0);
        a = data_02130fa8[i][0];
        func_020ef63c(2, a, 0);
        b = data_02130fa8[i][1];
        func_020ef63c(2, b, 0);
        func_020ef8dc(2, a, 0, w->f3c >> 12);
        func_020ef8dc(2, b, 0, w->f3c >> 12);
    }
    for (i = 0; i < 3; i++) {
        res = func_01ffdb08(i);
        if (res != NULL) {
            func_020ef63c(2, data_02130fa0[j], 1);
            func_020ef8dc(2, data_02130fa0[j], 0, w->f3c >> 12);
            if (func_02028170(res) == 0) {
                func_020ef63c(2, data_02130fa8[j][0], 1);
                func_020ef63c(2, data_02130fa8[j][1], 0);
            } else {
                func_020ef63c(2, data_02130fa8[j][0], 0);
                func_020ef63c(2, data_02130fa8[j][1], 1);
            }
            j++;
        }
    }
    for (i = 0; i < 1; i++) {
        func_020ef63c(2, data_02130f98[i], 1);
        func_020ef8dc(2, data_02130f98[i], w->p14.x >> 12, w->p14.y >> 12);
    }
    for (i = 0; i < 1; i++) {
        func_020ef63c(2, data_02130f94[i], 1);
        func_020ef8dc(2, data_02130f94[i], w->f40 >> 12, 0);
    }
    for (i = 0; i < 2; i++) {
        func_020ef63c(2, data_02130f9c[i], 1);
        func_020ef8dc(2, data_02130f9c[i], w->f44 >> 12, 0);
    }
}
