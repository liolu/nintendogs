/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020e477c from projets/nintendogs-shiba-friends/src/donor/func_020e477c.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef signed short s16;
typedef signed int s32;
typedef int BOOL;
typedef struct {
    s32 x, y;
} Pos;
typedef struct {
    u8 pad0[0x14];
    Pos p14;
    Pos pos[4];
    s32 f3c;
    s32 f40;
    s32 f44;
} Work;
extern void func_020eee24(s32 a, s32 id, s32 c);
extern void func_020ef0bc(s32 a, s32 id, s16 x, s16 y);
extern void *func_01ffdb08(s16 i);
extern BOOL func_020280f0(void *p);
extern u8 data_0212f380[4];
extern u8 data_0212f398[4][6];
extern u8 data_0212f38c[11];
extern u8 data_0212f37c[3];
extern u8 data_0212f384[3][2];
extern u8 data_0212f374[1];
extern u8 data_0212f370[1];
extern u8 data_0212f378[2];
void func_020d43f4(Work *w) {
    s32 i, k, j;
    void *res;

    for (i = 0; i < 4; i++) {
        for (k = 0; k < data_0212f380[i]; k++) {
            func_020eee24(2, data_0212f398[i][k], 1);
            func_020ef0bc(2, data_0212f398[i][k], w->pos[i].x >> 12, w->pos[i].y >> 12);
        }
    }
    for (i = 0; i < 11; i++) {
        func_020eee24(2, data_0212f38c[i], 1);
        func_020ef0bc(2, data_0212f38c[i], 0, w->f3c >> 12);
    }
    j = 0;
    for (i = 0; i < 3; i++) {
        u8 a, b;
        func_020eee24(2, data_0212f37c[i], 0);
        a = data_0212f384[i][0];
        func_020eee24(2, a, 0);
        b = data_0212f384[i][1];
        func_020eee24(2, b, 0);
        func_020ef0bc(2, a, 0, w->f3c >> 12);
        func_020ef0bc(2, b, 0, w->f3c >> 12);
    }
    for (i = 0; i < 3; i++) {
        res = func_01ffdb08(i);
        if (res != ((void *) 0)) {
            func_020eee24(2, data_0212f37c[j], 1);
            func_020ef0bc(2, data_0212f37c[j], 0, w->f3c >> 12);
            if (func_020280f0(res) == 0) {
                func_020eee24(2, data_0212f384[j][0], 1);
                func_020eee24(2, data_0212f384[j][1], 0);
            } else {
                func_020eee24(2, data_0212f384[j][0], 0);
                func_020eee24(2, data_0212f384[j][1], 1);
            }
            j++;
        }
    }
    for (i = 0; i < 1; i++) {
        func_020eee24(2, data_0212f374[i], 1);
        func_020ef0bc(2, data_0212f374[i], w->p14.x >> 12, w->p14.y >> 12);
    }
    for (i = 0; i < 1; i++) {
        func_020eee24(2, data_0212f370[i], 1);
        func_020ef0bc(2, data_0212f370[i], w->f40 >> 12, 0);
    }
    for (i = 0; i < 2; i++) {
        func_020eee24(2, data_0212f378[i], 1);
        func_020ef0bc(2, data_0212f378[i], w->f44 >> 12, 0);
    }
}
