/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "ctx.h"

typedef struct {
    s32 x, y, z;
} VecFx32;

typedef struct {
    u8 v[6];
} U8x6;

typedef struct {
    u16 id;
    u8 f2;
    u8 f3;
    u16 name[8];
} Item;

typedef struct {
    u8 pad00[0x8];
    s32 f08;
    u16 f0c[11];
    u16 f22[13];
    u16 f3c[13];
    u8 pad56[2];
    s16 f58;
    u8 f5a;
    u8 f5b;
    u8 pad5c[0xc];
    Item items[3];
} Rec;

typedef struct {
    s16 f0;
} Sub;

typedef struct {
    s32 state;
    s32 next;
    s32 f08;
    s32 f0c;
    s32 f10;
    s32 f14;
    s32 f18;
    u8 f1c[0x28];
    u8 f44[0x28];
    u8 f6c[0x28];
    u8 pad94[0x914 - 0x94];
    Sub sub;
} Work;

typedef struct {
    u8 pad00[0x30];
    s32 f30;
} Res;

typedef struct {
    u8 pad00[0xb3a0];
    s32 fb3a0;
    s32 fb3a4;
} Mgr;

extern u8 data_021491e0[];
extern u8 data_021491e8[];
extern u8 data_02149224[];
extern u8 data_02149238[];
extern u8 data_0214924c[];
extern u8 data_02149268[];
extern u8 data_0214927c[];
extern u8 data_02149294[];
extern u8 data_021492ac[];
extern u8 data_021492c4[];
extern u8 data_021492dc[];
extern u8 data_02132774[];
extern Res *data_021569e4;
extern Mgr *data_021554e8;

extern Rec *func_02102088(s16 a);
extern void func_020ef708(s32 a);
extern s32 func_020ef600(void);
extern void func_020fb848(s32 p, s16 a, VecFx32 *b);
extern s32 func_020ef630(s32 a, const void *b);
extern void func_020f3964(s32 a, s32 b);
extern void func_020f3998(s32 a, s32 b);
extern void func_020f37a8(s32 a, s32 b);
extern void func_020f374c(s32 a, s32 b);
extern void func_020e38ac(void);
extern void func_020e344c(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_020e2e40(s32 a, s32 b);
extern u16 *func_0210047c(s32 a, s32 b, s32 c);
extern void func_020e2ce4(s32 a, s32 b, s32 c, s32 d, const u16 *e);
extern void func_0209dbec(const void *src, void *dst, u32 size);
extern s32 func_02102f18(s32 a);
extern void func_020efb14(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h);
extern void func_020fb6ac(s32 a, u16 b, u8 c, VecFx32 *d);
extern void func_020de0bc(void *a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h);
extern void func_020f309c(s32 a, u16 b, s32 c);
extern void func_020de60c(s32 a, const void *b, const void *c, const void *d, const void *e);
extern void func_02121c10(Work *w);
extern void func_020e9f0c(void);
extern void func_020e9fc8(void);
extern void func_020e9d68(s32 a);

void func_021216ac(Work *w) {
    s32 i;
    s32 n;
    Rec *rec  = func_02102088(w->sub.f0);
    Rec *rec2 = func_02102088(w->sub.f0);
    VecFx32 pos;
    Item *list[3] = {NULL, NULL, NULL};
    s32 h0;
    s32 h1;
    s32 h2;
    s32 h3;
    s32 h4;

    w->f08 = 0;
    func_020ef708(22);
    func_020fb848(func_020ef600(), rec->f58, &pos);
    h0 = func_020ef630(22, data_02149224);
    h1 = func_020ef630(22, data_02149238);
    h2 = func_020ef630(22, data_0214924c);
    h3 = func_020ef630(22, data_02149268);
    h4 = func_020ef630(22, data_0214927c);
    func_020f3964(2, h0);
    func_020f3998(2, h1);
    func_020f37a8(2, h2);
    func_020f374c(2, h4);
    func_020e38ac();
    n = 0;
    {
        U8x6 ids = *(U8x6 *) data_021491e0;
        U8x6 col = *(U8x6 *) data_021491e8;
        u16 buf[28];

        for (i = 0; i < 3; i++) {
            if (rec2->items[i].id != 0xffff) {
                list[n++] = &rec2->items[i];
            }
        }
        for (i = 0; i < 6; i++) {
            func_020e344c(0, h2, h1, ids.v[i], 0);
            func_020e2e40(0, ids.v[i]);
            switch (ids.v[i]) {
                case 15:
                case 16:
                case 17:
                    if (list[i] != NULL) {
                        func_020e2ce4(0, h3, ids.v[i], col.v[i], list[i]->name);
                    }
                    break;
                case 18:
                    func_020e2ce4(0, h3, ids.v[i], col.v[i], rec->f0c);
                    break;
                case 19:
                    func_0209dbec(rec->f22, buf, 26);
                    buf[13] = 10;
                    func_0209dbec(rec->f3c, buf + 14, 26);
                    buf[27] = 0;
                    if (buf[14] == 0) {
                        buf[13] = 0;
                    }
                    func_020e2ce4(0, h3, ids.v[i], col.v[i], buf);
                    break;
                case 20: {
                    s32 md = data_021569e4->f30;
                    s32 id = func_02102f18(rec->f08);
                    func_020e2ce4(0, h3, ids.v[i], col.v[i], func_0210047c(md, id + 0x2f45, 0));
                    break;
                }
            }
        }
    }
    func_020efb14(2, 5, 10, pos.x, pos.y, pos.z, 0, 0);
    for (i = 0; i < 3; i++) {
        VecFx32 v;

        if (list[i] != NULL) {
            func_020fb6ac(func_020ef600(), list[i]->id, list[i]->f2, &v);
            func_020efb14(2, data_02132774[i], i + 11, v.x, v.y, v.z, 0, 0);
        }
    }
    func_020de0bc(w->f1c, 2, 43, 21, 2, rec->f5a, 1, 0);
    func_020de0bc(w->f44, 2, 43, 24, 2, rec->f5b, 1, 0);
    func_020de0bc(w->f6c, 2, 31, 26, 5, rec->f08, 1, 0);
    for (i = 0; i < 55; i++) {
        func_020f309c(2, i, 0);
    }
    data_021554e8->fb3a0 = 4;
    data_021554e8->fb3a4 = 0;
    func_020de60c(22, data_02149294, data_021492ac, data_021492c4, data_021492dc);
    w->state = 0;
    w->next  = w->state;
    w->f0c   = 0;
    w->f10   = 0;
    w->f14   = 0;
    w->f18   = 0;
    func_02121c10(w);
    func_020e9f0c();
    func_020e9fc8();
    func_020e9d68(0);
}
