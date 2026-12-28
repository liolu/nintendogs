/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_propagation off" */
/* func_020ee3f8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u16 a;
} H16;
typedef struct {
    u32 w;
    u16 h[6];
} E16;

typedef struct {
    u8 pad0[0x94];
    s16 f94;
    u8 pad96[0x1ec - 0x96];
    s32 f1ec;
    u32 f1f0;
    u32 f1f4;
    u32 f1f8;
    u32 pad1fc;
    u32 pad200;
    u32 f204;
    u32 f208;
    u32 f20c;
    u32 pad210;
    u8 *P;
} Dog;

typedef struct {
    u16 h0;
    s16 s2;
    u8 b4;
    u8 pad5;
    u16 h6;
    s32 w8;
    u16 h12;
    u16 h14;
    u32 w10;
    u32 w14;
    u32 w18;
    u16 h1c;
    u16 pad1e;
    s32 w20;
    s32 w24;
    s32 w28;
    s32 w2c;
    s32 w30;
    s32 w34;
    s32 w38;
    s32 w3c;
    s32 w40;
    s32 w44;
    u32 pad48[2];
    u32 w50;
    u32 w54;
    u32 w58;
    u32 w5c;
    u32 p60[10];
    u8 s88[28];
    E16 el[11];
    u32 w154;
} Obj;

extern u8 data_02147004[], data_02147014[], data_02147024[], data_0214703c[], data_02147050[];
extern u8 data_02147060[], data_02147074[], data_02147084[], data_02147094[], data_021470a8[];
extern u8 data_0215c7a8[];
extern u8 data_021352f8[];
extern u8 data_021352fc[];

extern s32 func_020ef054(void);
extern s32 func_020edfe8(void);
extern s32 func_020ef058(void);
extern s32 func_020edf94(void);
extern s32 func_020eddac(void);
extern s32 func_020edd98(void);
extern u8 *func_020869ec(u8 *a, s32 b);
extern void func_0205a120(u8 *a, s32 b, u8 *c, s32 d);
extern s32 func_02079698(u8 *a);
extern void func_0206eee0(s32 a, u8 *b);
extern void func_0206ee70(s32 a, u8 *b);
extern void func_0206ef30(s32 a, u8 *b);
extern u8 *func_02081500(s32 a, s32 b);
extern s32 func_0208148c(H16 h, s32 b);
extern s32 func_0209f31c(s32 a);
extern void func_02098ce8(s32 a, s32 b, s32 c, s32 d, s32 e);

void func_020ef4a0(Dog *d, u8 *param_2, u8 param_3) {
    u8 *pb;
    u8 buf[64];
    Obj *P;
    s32 i;
    u32 t;
    int v;
    u8 zr;

    d->f1f4 = (u32) func_020ef054;
    d->f1f8 = (u32) func_020edfe8;
    d->f1f0 = (u32) func_020ef058;
    d->f20c = (u32) func_020edf94;
    d->f208 = (u32) func_020eddac;
    d->f204 = (u32) func_020edd98;
    d->P    = func_020869ec(param_2, 344);
    P       = (Obj *) d->P;

    func_0205a120(buf, 64, data_02147004, d->f1ec);
    P->p60[0] = func_02079698(buf);
    func_0205a120(buf, 64, data_02147014, d->f1ec);
    P->p60[1] = func_02079698(buf);
    func_0205a120(buf, 64, data_02147024, d->f1ec);
    P->p60[2] = func_02079698(buf);
    func_0205a120(buf, 64, data_0214703c, d->f1ec);
    P->p60[3] = func_02079698(buf);
    func_0205a120(buf, 64, data_02147050, d->f1ec);
    P->p60[4] = func_02079698(buf);
    func_0205a120(buf, 64, data_02147060, d->f1ec);
    P->p60[5] = func_02079698(buf);
    func_0205a120(buf, 64, data_02147074, d->f1ec);
    P->p60[6] = func_02079698(buf);
    func_0205a120(buf, 64, data_02147084, d->f1ec);
    P->p60[7] = func_02079698(buf);
    func_0205a120(buf, 64, data_02147094, d->f1ec);
    P->p60[8] = func_02079698(buf);
    func_0205a120(buf, 64, data_021470a8, d->f1ec);
    P->p60[9] = func_02079698(buf);

    func_0206eee0(P->p60[3], P->s88);
    func_0206ee70(P->p60[4], P->s88 + 4);
    func_0206ee70(P->p60[5], P->s88 + 8);
    func_0206eee0(P->p60[6], P->s88 + 12);
    func_0206ef30(P->p60[7], P->s88 + 16);
    func_0206ef30(P->p60[8], P->s88 + 20);
    func_0206ef30(P->p60[9], P->s88 + 24);

    i = 0;
    do {
        P->el[i].w = 1;
        if ((u32) (i - 1) <= 1) {
            P->el[i].w = 0;
        }
        if (d->f94 == 100) {
            if (i == 9 || (u32) (i - 5) <= 1) {
                P->el[i].w = 0;
            }
        } else if ((u32) (i - 3) <= 7) {
            P->el[i].w = 0;
        }
        P->el[i].h[1] = 0;
        P->el[i].h[2] = 0;
        P->el[i].h[3] = 0;
        P->el[i].h[4] = 0;
        P->el[i].h[0] = 1;
        i++;
    } while (i < 11);

    {
        u8 *q8;
        u8 *Q  = (u8 *) P->p60[1];
        q8     = Q + 8;
        pb     = func_02081500(P->p60[2], 0);
        P->w40 = pb[0];
        P->w44 = pb[1];
        P->w38 = func_0208148c(*(H16 *) (Q + 8), P->w40);
        P->w3c = func_0208148c(*(H16 *) (q8 + 2), P->w44);
    }
    P->w38 += P->w40 / 2;
    P->w3c += P->w44 / 2;

    {
        s32 pb1;
        u8 *q8;
        u8 *q7 = (u8 *) P->p60[1] + 8;
        q8     = q7 + 8;
        pb     = func_02081500(P->p60[2], 1);
        pb1    = pb[1];
        func_0208148c(*(H16 *) (q7 + 8), pb[0]);
        t      = func_0208148c(*(H16 *) (q8 + 2), pb1);
        P->w34 = (t + pb1 / 2) - P->w3c;
    }

    {
        u8 *q9;
        s32 pb1;
        u8 *q7 = (u8 *) P->p60[1] + 8;
        q9     = q7 + 16;
        pb     = func_02081500(P->p60[2], 2);
        pb1    = pb[1];
        func_0208148c(*(H16 *) (q7 + 16), pb[0]);
        t      = func_0208148c(*(H16 *) (q9 + 2), pb1);
        P->w30 = (t + pb1 / 2) - P->w3c;
    }

    P->w54  = 1;
    P->w154 = 0;
    P->h6   = 127;
    P->w8   = func_0209f31c(d->f94);

    v = *(s32 *) (data_0215c7a8 + 0x3c) >> 8;
    if (v > 0) {
        u16 x;
        P->w18 = 1;
        {
            u32 q = (0x11c7 * v) / P->w8;
            x     = (0xeef + q);
        }
        if (x > 0x20b6) {
            x = 0x20b6;
        }
        P->h1c = x;
        {
            int t3 = (*(s16 *) (50 + (int) data_0215c7a8) + 256) << 10;
            s32 q2 = t3 + (s32) (((u32) (t3 >> 7)) >> 24);
            P->h14 = (u16) (q2 >> 8);
        }
        {
            s32 dd   = (P->w30 - P->w34) >> 1;
            s32 prod = (s32) dd * -(*(s16 *) (50 + data_0215c7a8));
            P->w2c   = prod / 100;
        }
        P->el[0].h[4] = (u16) P->w2c;
    } else {
        P->w18 = 0;
        P->h1c = 0;
        P->h14 = 1024;
        P->w2c = 0;
    }

    zr     = 0;
    P->h0  = zr;
    P->s2  = *(s16 *) &P->h0;
    P->b4  = param_3;
    P->h12 = zr;
    P->w14 = zr;
    P->w5c = zr;
    P->w50 = zr;
    P->w58 = zr;
    P->w20 = data_021352f8[0] - data_021352fc[2];
    P->w24 = data_021352f8[1] - data_021352fc[3];
    if (d->f94 == 100) {
        func_02098ce8(2, 0xdac, 1, zr, 1);
    }
}
