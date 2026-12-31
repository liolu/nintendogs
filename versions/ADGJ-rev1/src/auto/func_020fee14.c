/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_0209e484 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    s16 f0;
    s16 id;     /* 0x02 */
    s16 type;   /* 0x04 */
    u16 name;   /* 0x06 */
    u32 icon;   /* 0x08 */
    u16 count;  /* 0x0c */
    u8 unk_0e[0x12];
} Entry; /* 0x20 */

typedef struct {
    s32 a, b, c;
} Item; /* 0x0c */

typedef struct {
    u8 unk_00[0x68];
    Entry entries[55];          /* 0x68 */
    u8 pad1[0x760 - 0x68 - 55 * 0x20];
    Item items[1];             /* 0x760 */
} Sub;

typedef struct {
    u8 unk_00[0xc4];
    Sub sub;                    /* 0xc4 */
    u8 pad1[0x9f4 - 0xc4 - sizeof(Sub)];
    s32 state;                  /* 0x9f4 */
    s32 state2;                 /* 0x9f8 */
    u8 pad2[0xf9c - 0x9fc];
    u32 font;                   /* 0x232c */
} Work;

typedef struct {
    u8 unk_00[6];
    s16 id;
} Obj;

extern Work *data_02153740;
extern u16 *func_020a3dfc(u32 a, u32 b, u32 c, u32 d);
extern void func_020a8458(u32 a, u32 b);
extern void func_020a82fc(u32 a, u32 b, u32 c, u32 d, u16 *e);
extern u32 func_020fb53c(Entry *e, s32 st);
extern void func_020fb39c(u16 *buf, u32 n, u32 v);
extern void func_020a819c(u32 a, u32 b, u32 c, u32 d, u16 *e, u32 f);
extern s32 func_020caca0(void);
extern Obj *func_020fa9c0(s32 i);
extern u32 func_020b9168(u32 a);
extern u32 func_020b8bc8(u32 a, u32 b);
extern void func_020b5508(u32 a, u32 b, u32 c, s32 d, s32 e, s32 f, u32 g, u32 h);
extern void func_020b567c(u32 a, u32 b, u32 c, u32 d, u32 e);

void func_020fee14(s32 x, s32 idx) {
    Sub *s      = &data_02153740->sub;
    s32 *state  = &data_02153740->state;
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
    if (idx < 0 || idx >= 55) {
        n = 0;
    }
    e = &s->entries[n];

    switch (*state) {
        case 3:
        case 4:
            name = func_020a3dfc(2, 1, e->name, 0);
            break;
        default:
            name = func_020a3dfc(2, 0, e->name, 0);
            break;
    }
    func_020a8458(0, x10);
    func_020a82fc(0, data_02153740->font, x10, x0, name);
    func_020fb39c(buf, 12, func_020fb53c(e, *state));
    func_020a8458(0, x15);
    func_020a819c(0, data_02153740->font, x15, x5, buf, 7);
    if (*state == 2) {
        s32 cnt = e->count;
        if (state[1] == 4) {
            s32 i;
            for (i = 0; i < func_020caca0(); i++) {
                Obj *o = func_020fa9c0(i);
                if (o != NULL && e->id == o->id) {
                    cnt--;
                }
            }
        }
        str[0] = 'x';
        str[1] = cnt / 10 % 10 + '0';
        str[2] = cnt % 10 + '0';
        str[3] = 0;
        func_020a819c(0, func_020b9168(2), x10, x6, str, 7);
    }
    if (*state == 3) {
        return;
    }
    if (*state == 4) {
        func_020b5508(2, x32, func_020b8bc8(2, x32), s->items[idx].a, s->items[idx].b, s->items[idx].c, 1, 1);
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
        func_020b567c(k, 2, x27, e->icon, x + 8);
    }
}
