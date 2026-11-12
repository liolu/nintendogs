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
extern void func_020eb9fc(s32 a, s32 id, s32 c);
extern void func_020ebcb4(s32 a, s32 id, s16 x, s16 y);
extern void *func_01ffdb08(s16 i);
extern BOOL func_020280f0(void *p);
extern u8 data_021318f0[4];
extern u8 data_02131908[4][6];
extern u8 data_021318fc[11];
extern u8 data_021318ec[3];
extern u8 data_021318f4[3][2];
extern u8 data_021318e4[1];
extern u8 data_021318e0[1];
extern u8 data_021318e8[2];
void func_02108874(Work *w) {
    s32 i, k, j;
    void *res;

    for (i = 0; i < 4; i++) {
        for (k = 0; k < data_021318f0[i]; k++) {
            func_020eb9fc(2, data_02131908[i][k], 1);
            func_020ebcb4(2, data_02131908[i][k], w->pos[i].x >> 12, w->pos[i].y >> 12);
        }
    }
    for (i = 0; i < 11; i++) {
        func_020eb9fc(2, data_021318fc[i], 1);
        func_020ebcb4(2, data_021318fc[i], 0, w->f3c >> 12);
    }
    j = 0;
    for (i = 0; i < 3; i++) {
        u8 a, b;
        func_020eb9fc(2, data_021318ec[i], 0);
        a = data_021318f4[i][0];
        func_020eb9fc(2, a, 0);
        b = data_021318f4[i][1];
        func_020eb9fc(2, b, 0);
        func_020ebcb4(2, a, 0, w->f3c >> 12);
        func_020ebcb4(2, b, 0, w->f3c >> 12);
    }
    for (i = 0; i < 3; i++) {
        res = func_01ffdb08(i);
        if (res != ((void *) 0)) {
            func_020eb9fc(2, data_021318ec[j], 1);
            func_020ebcb4(2, data_021318ec[j], 0, w->f3c >> 12);
            if (func_020280f0(res) == 0) {
                func_020eb9fc(2, data_021318f4[j][0], 1);
                func_020eb9fc(2, data_021318f4[j][1], 0);
            } else {
                func_020eb9fc(2, data_021318f4[j][0], 0);
                func_020eb9fc(2, data_021318f4[j][1], 1);
            }
            j++;
        }
    }
    for (i = 0; i < 1; i++) {
        func_020eb9fc(2, data_021318e4[i], 1);
        func_020ebcb4(2, data_021318e4[i], w->p14.x >> 12, w->p14.y >> 12);
    }
    for (i = 0; i < 1; i++) {
        func_020eb9fc(2, data_021318e0[i], 1);
        func_020ebcb4(2, data_021318e0[i], w->f40 >> 12, 0);
    }
    for (i = 0; i < 2; i++) {
        func_020eb9fc(2, data_021318e8[i], 1);
        func_020ebcb4(2, data_021318e8[i], w->f44 >> 12, 0);
    }
}
