/* compiler: 1.2/base */
/* func_0210de3c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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

void func_02102c14(s32 a, s32 id, s32 c);
void func_02102ecc(s32 a, s32 id, s16 x, s16 y);
void *func_01ffdb08(s16 i);
BOOL func_020280f0(void *p);

void func_0211fa88(Work *w) {
    s32 i, k, j;
    void *res;

    for (i = 0; i < 4; i++) {
        for (k = 0; k < data_02131994[i]; k++) {
            func_02102c14(2, data_021319ac[i][k], 1);
            func_02102ecc(2, data_021319ac[i][k], w->pos[i].x >> 12, w->pos[i].y >> 12);
        }
    }
    for (i = 0; i < 11; i++) {
        func_02102c14(2, data_021319a0[i], 1);
        func_02102ecc(2, data_021319a0[i], 0, w->f3c >> 12);
    }
    j = 0;
    for (i = 0; i < 3; i++) {
        u8 a, b;
        func_02102c14(2, data_02131990[i], 0);
        a = data_02131998[i][0];
        func_02102c14(2, a, 0);
        b = data_02131998[i][1];
        func_02102c14(2, b, 0);
        func_02102ecc(2, a, 0, w->f3c >> 12);
        func_02102ecc(2, b, 0, w->f3c >> 12);
    }
    for (i = 0; i < 3; i++) {
        res = func_01ffdb08(i);
        if (res != NULL) {
            func_02102c14(2, data_02131990[j], 1);
            func_02102ecc(2, data_02131990[j], 0, w->f3c >> 12);
            if (func_020280f0(res) == 0) {
                func_02102c14(2, data_02131998[j][0], 1);
                func_02102c14(2, data_02131998[j][1], 0);
            } else {
                func_02102c14(2, data_02131998[j][0], 0);
                func_02102c14(2, data_02131998[j][1], 1);
            }
            j++;
        }
    }
    for (i = 0; i < 1; i++) {
        func_02102c14(2, data_02131988[i], 1);
        func_02102ecc(2, data_02131988[i], w->p14.x >> 12, w->p14.y >> 12);
    }
    for (i = 0; i < 1; i++) {
        func_02102c14(2, data_02131984[i], 1);
        func_02102ecc(2, data_02131984[i], w->f40 >> 12, 0);
    }
    for (i = 0; i < 2; i++) {
        func_02102c14(2, data_0213198c[i], 1);
        func_02102ecc(2, data_0213198c[i], w->f44 >> 12, 0);
    }
}
