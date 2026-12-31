/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
#include "m2c.h"

typedef struct {
    u16 v;
} H16;

typedef struct {
    union {
        u32 attr01;
        struct {
            u32 y : 8;
            u32 mode : 8;
            u32 x : 9;
            u32 size : 7;
        } b;
        u8 y;
    } u;
    u16 attr2;
    u16 attr3;
} Oam;

typedef struct {
    Oam oam;
    u16 chr;
    u16 pad;
} Part;

typedef struct {
    u16 max;
    u16 count;
    Oam *buf;
} OamBuf;

typedef struct {
    u8 w;
    u8 h;
    u16 first;
    u16 count;
} Cell;

typedef struct Bank Bank;

extern void func_02006c64(OamBuf *buf, Oam *oam);
extern s32 func_02085c58(H16 v, s32 size);
extern s32 func_02085ca0(H16 v, s32 size);
extern Cell *func_02085d14(Bank *bank, u32 idx);
extern Part *func_02085d3c(Bank *bank, u32 idx);
extern s32 func_02085d64(Bank *bank, u32 idx);

s32 func_02115ad4(Bank *bank, OamBuf *buf, H16 px, H16 py, u32 idx, s32 chr, s32 pri, s32 unused) {
    Part *part;
    s32 v;
    s32 i;
    s32 w;
    Cell *cell;
    s32 n;
    Part *q;
    s32 h;
    s32 x;
    s32 y;
    Oam oam;
    cell = func_02085d14(bank, idx);
    v    = cell->w;
    h    = cell->h;
    w    = (v == 0) ? 256 : v;
    x    = func_02085ca0(px, w);
    y    = func_02085c58(py, h);
    if (x >= 256 || y >= 192 || x + w < 0 || y + h < 0) {
        return 0;
    }
    n    = func_02085d64(bank, idx);
    part = func_02085d3c(bank, idx);
    for (i = 0; i < n; i++) {
        q         = &part[i];
        oam       = q->oam;
        oam.attr2 = (oam.attr2 & ~0x3ff) | (q->chr + chr);
        oam.attr2 = (oam.attr2 & ~0xc00) | (pri << 10);
        oam.u.b.x += x;
        oam.u.y += y;
        if (buf->count <= 120) {
            func_02006c64(buf, &oam);
        }
    }
    return n;
}
