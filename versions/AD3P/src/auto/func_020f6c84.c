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

void func_02112668(s32 a, s32 id, s32 c);
void func_02112920(s32 a, s32 id, s16 x, s16 y);
void *func_01ffdb08(s16 i);
BOOL func_02028100(void *p);

void func_020f6c84(Work *w) {
    s32 i, k, j;
    void *res;

    for (i = 0; i < 4; i++) {
        for (k = 0; k < data_0213316c[i]; k++) {
            func_02112668(2, data_02133184[i][k], 1);
            func_02112920(2, data_02133184[i][k], w->pos[i].x >> 12, w->pos[i].y >> 12);
        }
    }
    for (i = 0; i < 11; i++) {
        func_02112668(2, data_02133178[i], 1);
        func_02112920(2, data_02133178[i], 0, w->f3c >> 12);
    }
    j = 0;
    for (i = 0; i < 3; i++) {
        u8 a, b;
        func_02112668(2, data_02133168[i], 0);
        a = data_02133170[i][0];
        func_02112668(2, a, 0);
        b = data_02133170[i][1];
        func_02112668(2, b, 0);
        func_02112920(2, a, 0, w->f3c >> 12);
        func_02112920(2, b, 0, w->f3c >> 12);
    }
    for (i = 0; i < 3; i++) {
        res = func_01ffdb08(i);
        if (res != NULL) {
            func_02112668(2, data_02133168[j], 1);
            func_02112920(2, data_02133168[j], 0, w->f3c >> 12);
            if (func_02028100(res) == 0) {
                func_02112668(2, data_02133170[j][0], 1);
                func_02112668(2, data_02133170[j][1], 0);
            } else {
                func_02112668(2, data_02133170[j][0], 0);
                func_02112668(2, data_02133170[j][1], 1);
            }
            j++;
        }
    }
    for (i = 0; i < 1; i++) {
        func_02112668(2, data_02133160[i], 1);
        func_02112920(2, data_02133160[i], w->p14.x >> 12, w->p14.y >> 12);
    }
    for (i = 0; i < 1; i++) {
        func_02112668(2, data_0213315c[i], 1);
        func_02112920(2, data_0213315c[i], w->f40 >> 12, 0);
    }
    for (i = 0; i < 2; i++) {
        func_02112668(2, data_02133164[i], 1);
        func_02112920(2, data_02133164[i], w->f44 >> 12, 0);
    }
}
