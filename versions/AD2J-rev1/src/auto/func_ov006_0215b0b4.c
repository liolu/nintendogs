/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "m2c.h"

typedef struct L {
    s32 w0;
    s16 w1;
    s16 x;
    s16 y;
    s16 w2;
    s32 w3;
} L;

typedef struct P {
    s16 x;
    s16 y;
} P;

typedef struct G {
    s32 f0;
    s32 f4;
    s32 f8;
    s16 unk_0c[2];
    P a;
    P b;
    P c;
    P d[8];
    P e[8];
    P f;
    s32 f60;
    s32 f64;
} G;

s32 func_020c8ebc();
s32 func_020c9530();
M2C_UNK func_020b1dc4(s32, s32, s32, L *, s32, s32);
s32 func_ov006_0215ad04();
extern L data_ov006_0215ba18;
extern G *data_ov006_0215bc38;

void func_ov006_0215b0b4(void) {
    L loc;
    G *g;
    s32 i;
    s32 v;
    s32 dg;
    s32 v2;
    s32 dg2;
    G *g2;

    loc = data_ov006_0215ba18;
    data_ov006_0215bc38->f0++;
    if (data_ov006_0215bc38->f0 > 30000) {
        data_ov006_0215bc38->f0 = 0;
    }
    g     = data_ov006_0215bc38;
    loc.x = g->a.x;
    loc.y = g->a.y;
    func_020b1dc4(g->f60, g->f64, func_ov006_0215ad04(), &loc, 0, 0);
    g     = data_ov006_0215bc38;
    loc.x = g->b.x;
    loc.y = g->b.y;
    func_020b1dc4(g->f60, g->f64, func_ov006_0215ad04(), &loc, 0, g->f0 / 9 % 3 + 2);
    g     = data_ov006_0215bc38;
    loc.x = g->c.x;
    loc.y = g->c.y;
    func_020b1dc4(g->f60, g->f64, func_ov006_0215ad04(), &loc, 0, 1);
    g = data_ov006_0215bc38;
    if (g->f8 < func_020c8ebc()) {
        g->f4 = g->f4 + (func_020c8ebc() - g->f8);
    }
    if (data_ov006_0215bc38->f4 < 0) {
        data_ov006_0215bc38->f4 = 0;
    }
    if (data_ov006_0215bc38->f4 > 99999999) {
        data_ov006_0215bc38->f4 = 99999999;
    }
    v = data_ov006_0215bc38->f4;
    for (i = 0; i < 8; i++) {
        g     = data_ov006_0215bc38;
        loc.x = g->d[i].x;
        dg    = v % 10;
        loc.y = g->d[i].y;
        v     = v / 10;
        func_020b1dc4(g->f60, g->f64, func_ov006_0215ad04(), &loc, 0, dg + 21);
    }
    data_ov006_0215bc38->f8 = func_020c8ebc();
    if (data_ov006_0215bc38->f8 < 0) {
        data_ov006_0215bc38->f8 = 0;
    }
    if (data_ov006_0215bc38->f8 > 99999999) {
        data_ov006_0215bc38->f8 = 99999999;
    }
    v2 = data_ov006_0215bc38->f8;
    for (i = 0; i < 8; i++) {
        g2    = data_ov006_0215bc38;
        loc.x = g2->e[i].x;
        dg2   = v2 % 10;
        loc.y = g2->e[i].y;
        v2    = v2 / 10;
        func_020b1dc4(g2->f60, g2->f64, func_ov006_0215ad04(), &loc, 0, dg2 + 21);
    }
    g2    = data_ov006_0215bc38;
    loc.x = g2->f.x;
    loc.y = g2->f.y;
    if (func_020c9530() == 0) {
        g2 = data_ov006_0215bc38;
        func_020b1dc4(g2->f60, g2->f64, func_ov006_0215ad04(), &loc, 0, 31);
        return;
    }
    g2 = data_ov006_0215bc38;
    func_020b1dc4(g2->f60, g2->f64, func_ov006_0215ad04(), &loc, 0, 32);
}
