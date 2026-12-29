/* func_02101fb0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

/* 12-bit signed coordinate with two 2-bit flag fields (alignment in bits 12-13) */
typedef struct {
    s16 x : 12;
    u16 align : 2;
    u16 mode : 2;
} TextPos;

typedef struct {
    u8 data[16];
} TextItem;

typedef struct {
    s32 key;
    s32 unk04;
    s32 count;
    s32 unk0c;
    s32 unk10;
    TextItem items[16];
    s32 xs[16];
    s32 ys[16];
} TextSub;

typedef struct {
    s32 id;
    s32 unk04;
    s32 unk08;
    u16 w;
    u16 h;
    u8 unk_10[8];
    TextSub sub;
    u8 pad1ac[4];
    s32 dirty;
    u8 pad1b4[4];
} TextWin;

extern void *data_02156a10;
extern TextWin *data_021554ec;

extern void func_020e2440(void);
extern s32 func_02091b30(const u16 *str);
extern s32 func_020ffc98(void *font, const u16 *str, s32 space, void *cb);
extern s32 func_020c4668(void *font, const u16 *str, s32 space);
extern void func_020e4108(void *font, TextItem *item, TextPos x, TextPos y, s32 p6, s32 p7, const u16 *str, s32 p9, s32 p10);
extern void func_020e3ee8(void *font, TextItem *item, TextPos x, TextPos y, s32 p6, s32 p7, const u16 *str, s32 p9, s32 p11);
extern void func_020ff7d8(void *buf, void *font, TextItem *item, TextPos x, TextPos y, s32 p6, s32 p7, const u16 *str, u32 p9,
                          void *cb, ...);

/* Draw a string in the text window `key` of `id`: align the position, then draw it on each item of the window. */
void func_020e3a7c(s32 id, TextWin *win, s32 key, TextPos px, TextPos py, s32 p6, s32 p7, const u16 *str, s32 p9, s32 p10,
                   s32 p11, void *cb) {
    TextItem *item;
    void *font = data_02156a10;
    s32 idx;
    TextPos dx = {0};
    TextPos dy = {0};
    u8 buf[20];
    s32 w;
    TextSub *sub;
    s32 i;

    dx.mode = px.mode;
    idx     = -1;
    if (cb == NULL) {
        cb = (void *) func_020e2440;
    }
    for (i = 0; i < 24; i++, win++) {
        if (win->id == id && win->unk04 != 0 && win->unk08 != 0 && key == win->sub.key) {
            idx = i;
            break;
        }
    }
    if (idx < 0) {
        return;
    }
    sub = &win->sub;
    switch (px.align) {
        case 0:
            break;
        case 1:
            if (p11 > 0) {
                w = func_02091b30(str);
                w = p11 * w + (w - 1) * p6;
            } else {
                w = func_020ffc98(font, str, p6, cb);
            }
            px.x += (win->w - w + 1) >> 1;
            break;
        case 2:
            if (p11 > 0) {
                w = func_02091b30(str);
                w = p11 * w + (w - 1) * p6;
            } else {
                w = func_020ffc98(font, str, p6, cb);
            }
            px.x += win->w - w;
            break;
    }
    switch (py.align) {
        case 1:
            w = func_020c4668(font, str, p7);
            py.x += (win->h - w + 1) >> 1;
            break;
        case 2:
            w = func_020c4668(font, str, p7);
            py.x += win->h - w;
            break;
    }
    i = 0;
    if (sub->count > 0) {
        item = sub->items;
        do {
            dx.x = px.x - sub->xs[i];
            dy.x = py.x - sub->ys[i];
            if (p10 > 0) {
                func_020e4108(font, item, dx, dy, p6, p7, str, p9, p10);
            } else if (p11 > 0) {
                func_020e3ee8(font, item, dx, dy, p6, p7, str, p9, p11);
            } else {
                func_020ff7d8(buf, font, item, dx, dy, p6, p7, str, (u32) p9, cb);
            }
            item++;
            i++;
        } while (i < sub->count);
    }
    data_021554ec[idx].dirty = 1;
}
