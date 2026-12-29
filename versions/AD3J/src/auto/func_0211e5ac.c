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

void func_020f309c(s32 a, s32 id, s32 c);
void func_020f334c(s32 a, s32 id, s16 x, s16 y);
void *func_01ffda04(s16 i);
BOOL func_02031a40(void *p);

void func_0211e5ac(Work *w) {
    s32 i, k, j;
    void *res;

    for (i = 0; i < 4; i++) {
        for (k = 0; k < data_021326a8[i]; k++) {
            func_020f309c(2, data_021326c0[i][k], 1);
            func_020f334c(2, data_021326c0[i][k], w->pos[i].x >> 12, w->pos[i].y >> 12);
        }
    }
    for (i = 0; i < 11; i++) {
        func_020f309c(2, data_021326b4[i], 1);
        func_020f334c(2, data_021326b4[i], 0, w->f3c >> 12);
    }
    j = 0;
    for (i = 0; i < 3; i++) {
        u8 a, b;
        func_020f309c(2, data_021326a4[i], 0);
        a = data_021326ac[i][0];
        func_020f309c(2, a, 0);
        b = data_021326ac[i][1];
        func_020f309c(2, b, 0);
        func_020f334c(2, a, 0, w->f3c >> 12);
        func_020f334c(2, b, 0, w->f3c >> 12);
    }
    for (i = 0; i < 3; i++) {
        res = func_01ffda04(i);
        if (res != NULL) {
            func_020f309c(2, data_021326a4[j], 1);
            func_020f334c(2, data_021326a4[j], 0, w->f3c >> 12);
            if (func_02031a40(res) == 0) {
                func_020f309c(2, data_021326ac[j][0], 1);
                func_020f309c(2, data_021326ac[j][1], 0);
            } else {
                func_020f309c(2, data_021326ac[j][0], 0);
                func_020f309c(2, data_021326ac[j][1], 1);
            }
            j++;
        }
    }
    for (i = 0; i < 1; i++) {
        func_020f309c(2, data_0213269c[i], 1);
        func_020f334c(2, data_0213269c[i], w->p14.x >> 12, w->p14.y >> 12);
    }
    for (i = 0; i < 1; i++) {
        func_020f309c(2, data_02132698[i], 1);
        func_020f334c(2, data_02132698[i], w->f40 >> 12, 0);
    }
    for (i = 0; i < 2; i++) {
        func_020f309c(2, data_021326a0[i], 1);
        func_020f334c(2, data_021326a0[i], w->f44 >> 12, 0);
    }
}
