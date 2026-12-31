/* compiler: 1.2/base */
/* func_020fc0d8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    s16 unk_00;
    s16 id;
    s16 type;
    u16 name;
    u32 icon;
    u16 count;
    u8 pad_e[0x12];
} Entry; /* 0x20 */

typedef struct {
    s32 a;
    s32 b;
    s32 c;
} Item; /* 0x0c */

typedef struct {
    u8 pad_0[0x68];
    Entry entries[70];
    u8 pad_928[0x18];
    Item items[21];
} Sub;

typedef struct {
    u8 unk_00[0xc4];
    Sub sub;                    /* 0xc4 */
    u8 pad1[0xba8 - 0xc4 - sizeof(Sub)];
    s32 state;                  /* 0xba8 */
    s32 state2;                 /* 0xbac */
    u8 pad2[0x1150 - 0xbb0];
    u32 font;                   /* 0x1150 */
} Work;

typedef struct {
    u8 pad_0[0x6];
    s16 id;
} Obj;

extern Work *data_02154940;
extern u16 *func_020d9e50(u32 a, u32 b, u32 c, u32 d);
extern void func_020de480(u32 a, u32 b);
extern void func_020de324(u32 a, u32 b, u32 c, u32 d, u16 *e);
extern u32 func_020f8794(Entry *e, s32 st);
extern void func_020f8374(u16 *buf, u32 n, u32 v);
extern void func_020de1c4(u32 a, u32 b, u32 c, u32 d, u16 *e, u32 f);
extern s32 func_02092aa8(void);
extern Obj *func_020f7998(s32 i);
extern u32 func_020ef450(u32 a);
extern u32 func_020eeed8(u32 a, u32 b);
extern void func_020eb83c(u32 a, u32 b, u32 c, s32 d, s32 e, s32 f, u32 g, u32 h);
extern void func_020eb9a8(u32 a, u32 b, u32 c, u32 d, u32 e);

void func_020fc0d8(s32 x, s32 idx) {
    Sub *s      = &data_02154940->sub;
    s32 *state  = &data_02154940->state;
    u16 buf[12] = {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0};
    u16 str[4];
    s32 n;
    Entry *e;
    u16 *name;
    u32 x10;
    u32 x27, x32, x0, x5, x6;
    u32 x15;

    x27 = (u16) (x + 27);
    x10 = (u16) (x + 10);
    x15 = (u16) (x + 15);
    x32 = (u16) (x + 32);
    x0  = (u16) x;
    x5  = (u16) (x + 5);
    x6  = (u16) (x + 6);
    n   = idx;
    if (idx < 0 || idx >= 70) {
        n = 0;
    }
    e = &s->entries[n];

    switch (*state) {
        case 3:
        case 4:
            name = func_020d9e50(2, 1, e->name, 0);
            break;
        default:
            name = func_020d9e50(2, 0, e->name, 0);
            break;
    }
    func_020de480(0, x10);
    func_020de324(0, data_02154940->font, x10, x0, name);
    func_020f8374(buf, 12, func_020f8794(e, *state));
    func_020de480(0, x15);
    func_020de1c4(0, data_02154940->font, x15, x5, buf, 7);
    if (*state == 2) {
        s32 cnt = e->count;
        if (state[1] == 4) {
            s32 i;
            for (i = 0; i < func_02092aa8(); i++) {
                Obj *o = func_020f7998(i);
                if (o != NULL && e->id == o->id) {
                    cnt--;
                }
            }
        }
        str[0] = 'x';
        str[1] = cnt / 10 % 10 + '0';
        str[2] = cnt % 10 + '0';
        str[3] = 0;
        func_020de1c4(0, func_020ef450(2), x10, x6, str, 7);
    }
    if (*state == 3) {
        return;
    }
    if (*state == 4) {
        func_020eb83c(2, x32, func_020eeed8(2, x32), s->items[idx].a, s->items[idx].b, s->items[idx].c, 1, 1);
        return;
    }
    {
        u32 k = 0;
        switch (e->type) {
            case 0:
                k = 1;
                break;
            case 1:
                k = 2;
                break;
            case 2:
                k = 3;
                break;
            case 3:
                k = 4;
                break;
            case 4:
                k = 5;
                break;
            case 5:
                k = 6;
                break;
            case 6:
                k = 7;
                break;
        }
        func_020eb9a8(k, 2, x27, e->icon, x + 8);
    }
}
