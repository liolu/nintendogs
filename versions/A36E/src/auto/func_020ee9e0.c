/* compiler: 1.2/b56 */
/* func_020ee9e0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u16 v;
} H16;

typedef struct {
    H16 x;
    H16 y;
    u8 w;
    u8 h;
} Rect;

typedef struct {
    u8 pad_0[8];
    Rect unk_08[1];
} List;

typedef struct {
    List *unk_00;
    u8 pad_4[0x290];
} Scr;

typedef struct {
    u8 pad_0[0xc14];
    Scr unk_c14[4];
    u8 pad_1664[0x201c];
    s32 unk_3680;
    s32 unk_3684;
} Obj;

extern Obj *data_02154940;
extern s32 func_02085750(List *p);
extern s32 func_02085570(H16 v, s32 b);
extern s32 func_02085528(H16 v, s32 b);

static inline s32 GetScreen(s32 a) {
    s32 r = 0;

    switch (a) {
        case 0:
        case 1:
            r = data_02154940->unk_3680;
            break;
        case 2:
        case 3:
            r = data_02154940->unk_3684;
            break;
    }
    return r;
}

static inline s32 Find(List *l, s32 px, s32 py) {
    Rect *r = &l->unk_08[0];
    s32 i;

    for (i = 0; i < func_02085750(l); i++, r++) {
        s32 x  = func_02085570(r->x, r->w);
        s32 y  = func_02085528(r->y, r->h);
        s32 x2 = x + r->w;
        s32 y2 = y + r->h;
        if (x <= px && px <= x2 && y <= py && py <= y2) {
            return i;
        }
    }
    return -1;
}

s32 func_020ee9e0(s32 arg0, s32 arg1, s32 arg2) {
    s32 r;

    if (GetScreen(arg0) != 0) {
        r = Find(data_02154940->unk_c14[arg0].unk_00, arg1, arg2);
    } else {
        r = -1;
    }
    return r;
}
