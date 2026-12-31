/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "ctx.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec;
typedef struct {
    s32 m[12];
} Mtx43;

extern u8 *data_027c0c0c;
extern u8 data_02138584[];
extern Vec data_02137554;
extern s32 func_02031a70(void *dog);
extern void func_01ff9178(void *dog, s32 *m, s32 joint);
extern void func_01ff810c(s32 *a, s32 *b, s32 *ab);
extern void func_02015388(Vec *out, s32 ax, s32 ay, s32 az, s32 bx, s32 by, s32 bz, s32 lenA, s32 lenB, s32 nx, s32 ny,
                          s32 nz);
extern void func_0209924c(Vec *a, Vec *b, Vec *ab);
extern s32 func_01ff89d0(Vec *v);
extern void func_0209911c(Vec *a, Vec *b, Vec *axb);
extern void func_01ff86bc(s32 *a, s32 *b, s32 *c, s32 scale);
extern void func_0209dcec(s32 *src, s32 *dst);
extern void func_01ff8058(Vec *v, s32 *m, Vec *dst);
extern s8 func_02030d68(void *dog);
extern void func_01ff8894(s32 *a, s32 *m, s32 *out);

typedef struct {
    u8 pad_0[0x40];
    s32 bodyMtx[12];
    u8 pad_70[0x29];
    s8 unk_99;
    u8 pad_9a[0x18];
    s8 unk_b2;
    u8 pad_b3[0x12d];
    s32 worldMtx[12];
    s32 invMtx[12];
    u8 pad_240[0x44];
    s32 unk_284;
    u8 pad_288[0xcc];
    Vec unk_354;
    Vec unk_360;
    Vec unk_36c;
    Vec unk_378;
    u8 pad_384[0x9c];
    Vec unk_420;
    u8 pad_42c[0xc];
    u8 pad_438[0xc];
    Vec unk_444;
    Vec unk_42c;
    s32 unk_45c;
    u8 pad_460[0x20];
    s32 unk_480;
    u8 pad_484[0x300];
    s32 unk_784[12];
    u8 pad_7b4[0x230];
    u16 *unk_9e4;
    u16 *unk_9e8;
} Dog;

/* Joint callback of the dog model: solves the two-bone limb (func_02015388), rebuilds an orthogonal joint matrix scaled by
 * 0.8, keeps the original translation and saves the matrix and the derived positions in the dog. */
void func_01ff8e40(s32 unused, s32 *p) {
    Dog *g = (Dog *) data_027c0c0c;
    s32 tx, ty, tz;
    Vec a;
    Vec b;
    Vec c;
    Vec pos;
    Vec v;
    Mtx43 world;

    tz = p[11];
    ty = p[10];
    tx = p[9];
    if (g->unk_b2 == 0) {
        func_01ff9178(g, p, 0);
    } else {
        s32 len = (s32) (((s64) * (s32 *) (data_02138584 + *g->unk_9e4 * 100) * func_02031a70(g) + 0x800) >> 12);
        func_01ff810c(p, g->worldMtx, p);
        {
            s32 z = p[11], y = p[10], x = p[9];
            pos.x = x;
            pos.y = y;
            pos.z = z;
        }
        {
            s32 z = p[5], y = p[4], x = p[3];
            b.x = x;
            b.y = y;
            b.z = z;
        }
        {
            s32 z = p[8], y = p[7], x = p[6];
            c.x = x;
            c.y = y;
            c.z = z;
        }
        func_02015388(&g->unk_42c, pos.x, pos.y, pos.z, g->unk_444.x, g->unk_444.y, g->unk_444.z, len, len, b.x, b.y, b.z);
        func_0209924c(&g->unk_42c, &pos, &a);
        func_01ff89d0(&a);
        func_0209911c(&c, &a, &b);
        func_01ff89d0(&b);
        func_0209911c(&a, &b, &c);
        a.x  = (s32) ((a.x * 0xcd0LL + 0x800LL) >> 12);
        a.y  = (s32) ((a.y * 0xcd0LL + 0x800LL) >> 12);
        a.z  = (s32) ((a.z * 0xcd0LL + 0x800LL) >> 12);
        p[0] = a.x;
        p[1] = a.y;
        p[2] = a.z;
        p[3] = b.x;
        p[4] = b.y;
        p[5] = b.z;
        p[6] = c.x;
        p[7] = c.y;
        p[8] = c.z;
        func_01ff810c(p, g->invMtx, p);
    }
    if (g->unk_480 < 0x1000) {
        func_01ff86bc(g->unk_784, p, p, g->unk_480);
    }
    p[9]  = tx;
    p[10] = ty;
    p[11] = tz;
    func_0209dcec(p, g->unk_784);
    v = data_02137554;
    func_01ff810c(p, g->worldMtx, world.m);
    func_01ff8058(&v, world.m, &g->unk_36c);
    if (func_02030d68(g) == 0) {
        func_01ff8894(p, g->worldMtx, (s32 *) &g->unk_378);
    }
    g->unk_284 = (s32) ((((s64) p[9] * g->bodyMtx[0] + (s64) p[10] * g->bodyMtx[3] + (s64) p[11] * g->bodyMtx[6]) >> 12) +
                        g->bodyMtx[9]);
}
