/* compiler: 1.2/base */
/* func_020e5fcc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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

void func_02114cec(s32 a, s32 id, s32 c);
void func_02114f8c(s32 a, s32 id, s16 x, s16 y);
void *func_01ffd77c(s16 i);
BOOL func_020231d0(void *p);

void func_020f7cd0(Work *w) {
    s32 i, k, j;
    void *res;

    for (i = 0; i < 4; i++) {
        for (k = 0; k < data_021354e4[i]; k++) {
            func_02114cec(2, data_021354fc[i][k], 1);
            func_02114f8c(2, data_021354fc[i][k], w->pos[i].x >> 12, w->pos[i].y >> 12);
        }
    }
    for (i = 0; i < 11; i++) {
        func_02114cec(2, data_021354f0[i], 1);
        func_02114f8c(2, data_021354f0[i], 0, w->f3c >> 12);
    }
    j = 0;
    for (i = 0; i < 3; i++) {
        u8 a, b;
        func_02114cec(2, data_021354e0[i], 0);
        a = data_021354e8[i][0];
        func_02114cec(2, a, 0);
        b = data_021354e8[i][1];
        func_02114cec(2, b, 0);
        func_02114f8c(2, a, 0, w->f3c >> 12);
        func_02114f8c(2, b, 0, w->f3c >> 12);
    }
    for (i = 0; i < 3; i++) {
        res = func_01ffd77c(i);
        if (res != NULL) {
            func_02114cec(2, data_021354e0[j], 1);
            func_02114f8c(2, data_021354e0[j], 0, w->f3c >> 12);
            if (func_020231d0(res) == 0) {
                func_02114cec(2, data_021354e8[j][0], 1);
                func_02114cec(2, data_021354e8[j][1], 0);
            } else {
                func_02114cec(2, data_021354e8[j][0], 0);
                func_02114cec(2, data_021354e8[j][1], 1);
            }
            j++;
        }
    }
    for (i = 0; i < 1; i++) {
        func_02114cec(2, data_021354d8[i], 1);
        func_02114f8c(2, data_021354d8[i], w->p14.x >> 12, w->p14.y >> 12);
    }
    for (i = 0; i < 1; i++) {
        func_02114cec(2, data_021354d4[i], 1);
        func_02114f8c(2, data_021354d4[i], w->f40 >> 12, 0);
    }
    for (i = 0; i < 2; i++) {
        func_02114cec(2, data_021354dc[i], 1);
        func_02114f8c(2, data_021354dc[i], w->f44 >> 12, 0);
    }
}
