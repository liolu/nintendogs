/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020f43f4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern const s32 data_0212fd2c[2];
extern const s32 data_0212fd20[2];

typedef struct Node {
    u8 b0;
    u8 b1;
    u8 unk_02[0x2e];
    s32 w30;
    u8 unk_34[4];
    s32 w38;
} Node;

typedef struct Obj {
    u8 unk_00[0xc];
    s32 wc;
    s16 h10;
    s8 sel;
    u8 unk_13;
    s32 w14;
    s32 w18;
    u8 unk_1c[0x34];
    Node *cell[3][8][5];
    u8 unk_230[0x24];
    u32 seed;
} Obj;

extern Obj *data_02154cac;
extern const u8 data_0212fd08[3];
extern const s8 data_0212fd60[][24];
extern const s32 data_0212fd14[3];
extern const s8 data_0212fd50[][24];

extern s32 func_02069098(s32 a, s32 b);
extern void func_020c51a8(Node *n, u8 v);
extern void func_020e2614(s32 a, s32 b, s32 *c, s32 *d);
extern void func_020ef6a8(s32 a);

void func_020e1ff8(void) {
    s32 off3;
    s32 v, thr;
    Node *pb;
    Node *pa;
    s8 c;
    Node *n;
    s32 cnt;
    s32 j;
    s32 m;
    s32 best;
    s32 w;
    long k;
    s32 i;
    const u8 *cp;
    u8 *base;
    u8 *row;
    s32 px;
    s32 py;
    s32 d[2];

    for (k = 0; k <= 1; k++) {
        d[k] = ((s32) (((s64) (data_02154cac->wc) * (data_0212fd2c[k]) + 0x800) >> 12));
    }
    for (k = 0; k <= 1; k++) {
        for (j = 0; j < 8; j++) {
            for (m = 0; m < data_0212fd08[k]; m++) {
                n = data_02154cac->cell[k][j][m];
                if (n != NULL && (n->b1 & 1) == 0) {
                    n->w30 -= d[k];
                    if (n->w30 < -data_0212fd20[k]) {
                        n->b1 |= 1;
                    }
                }
            }
        }
    }
    if (data_02154cac->w14 != data_02154cac->w18) {
        c = data_0212fd60[data_02154cac->w18][0];
        if (data_02154cac->sel != -1) {
            if (data_02154cac->sel == c) {
                data_02154cac->h10++;
            } else {
                data_02154cac->h10 -= 2;
                if (data_02154cac->h10 <= 0) {
                    data_02154cac->h10 = 0;
                    for (k = 0; k < data_0212fd08[2]; k++) {
                        data_02154cac->cell[2][data_02154cac->sel][k]->b1 |= 1;
                    }
                    data_02154cac->sel = -1;
                }
            }
        }
        if (c != data_0212fd60[data_02154cac->w14][0]) {
            data_02154cac->sel = c;
        }
        if (data_02154cac->sel != -1) {
            if (data_02154cac->h10 <= 127) {
                v   = func_02069098((data_02154cac->h10 * 15) << 12, 0x7f000);
                thr = 0xf000 - v;
                for (k = 0; k < data_0212fd08[2]; k++) {
                    pb = data_02154cac->cell[2][data_0212fd50[data_02154cac->w14][16]][k];
                    pa = data_02154cac->cell[2][data_02154cac->sel][k];
                    pa->b1 &= ~1;
                    func_020c51a8(pb, 31 - (data_02154cac->h10 >> 2));
                    func_020c51a8(pa, data_02154cac->h10 >> 2);
                    pa->w30 = data_0212fd14[2] * (k - ((s32) data_0212fd08[2] >> 1));
                    pb->w38 = -(0xf000 - thr);
                    pa->w38 = thr + 0x1000;
                }
            } else {
                cnt = data_0212fd08[2];
                for (i = 0; i < cnt; i++) {
                    pb = data_02154cac->cell[2][data_0212fd50[data_02154cac->w14][16]][i];
                    pa = data_02154cac->cell[2][data_02154cac->sel][i];
                    pb->b1 |= 1;
                    pa->w38 = 0;
                }
                data_02154cac->h10 = 0;
                data_02154cac->w14 = data_02154cac->w18;
                data_02154cac->sel = -1;
                func_020ef6a8(data_02154cac->w14);
            }
        }
    }
    for (i = 0, cp = data_0212fd08, off3 = 0; i <= 1; i++) {
        func_020e2614(data_02154cac->w14, i, &px, &py);
        if (px >= 0 && py >= 0) {
            best = -0x64000;
            base = (u8 *) data_02154cac + off3;
            row  = base;
            j    = 0;
            do {
                for (m = 0; m < *cp; m++) {
                    n = ((Node **) (row + 0x50))[m];
                    if (n != NULL && (n->b1 & 1) == 0 && n->w30 > best) {
                        best = n->w30;
                    }
                }
                row += 20;
                j++;
            } while (j < 8);
            if (i == 0) {
                w = data_0212fd14[i];
                if (best <= w + (w >> 1)) {
                    n = *(Node **) (base + px * 20 + py * 4 + 0x50);
                    n->b1 &= ~1;
                    {
                        Obj *o  = data_02154cac;
                        u32 sd  = o->seed * 0x10dcd + 1;
                        o->seed = sd;
                        n->w30  = (w >> 1) + w * 2 + ((s32) (((s64) ((s16) (u16) (sd & 0xfff)) * (w >> 1) + 0x800) >> 12));
                    }
                }
            } else {
                w = data_0212fd14[i];
                if (best <= (w >> 1)) {
                    n = *(Node **) (base + px * 20 + py * 4 + 0x50);
                    n->b1 &= ~1;
                    {
                        Obj *o  = data_02154cac;
                        u32 sd  = o->seed * 0x10dcd + 1;
                        o->seed = sd;
                        n->w30  = ((s32) (((s64) ((s16) (u16) (sd & 0xfff)) * (w >> 1) + 0x800) >> 12)) + w * 2;
                    }
                }
            }
        }
        off3 += 160;
        cp++;
    }
}
