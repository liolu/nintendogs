/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020f1abc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xc838];
    s32 unk_c838;
    s32 unk_c83c;
} Obj;

typedef struct {
    u16 f0;
    u8 unk_02[0x6e];
    s16 f70;
    u8 unk_72[0x5da];
    u16 f64c;
} DogData;

typedef struct {
    u8 unk_00[0xc];
    u32 fc;
    u32 f10;
    u8 unk_14[0x10];
    u32 f24;
} MsgSys;

typedef struct {
    u8 unk_00[6];
    u16 f6;
} Entry;

typedef struct {
    s32 a;
    s32 b;
} S1d00;

typedef struct {
    u32 f0;
    u32 f4;
    u32 f8;
    u8 padc[0x1000 - 0xc];
    u8 f1000[0xd00];
    S1d00 s1d00;
} Menu;

typedef struct {
    u8 hdr[12];
    u16 name[40];
} DogInfo;

typedef struct {
    u16 v[5];
} H5;
typedef struct {
    u8 v[5];
} B5;
typedef struct {
    u16 v[4];
} H4;
typedef struct {
    u8 v[4];
} B4;

extern u8 data_0214629c[], data_021462ac[], data_021462bc[], data_021462d8[], data_021462e8[];
extern u8 data_02131a3c[], data_02131a4c[];
extern MsgSys *data_02159e50;
extern u8 *data_02159f08;
extern u16 data_0214625c[5], data_02146254[4], data_0214624c[4];
extern u8 data_02146244[5], data_0214623c[4], data_02146240[4];
extern u8 data_02146300[], data_02146314[], data_02146328[], data_0214632c[];

extern s32 func_01ffdb08(s16 a);
extern DogData *func_0202816c(s32 a);
extern void func_02118b9c(s32 a, void *b, s32 c);
extern s32 func_02118ac4(s32 a, u8 *b);
extern void func_0211cef4(s32 a, s32 b);
extern void func_0211cf28(s32 a, s32 b);
extern void func_0211cd34(s32 a, s32 b);
extern void func_0211ccd8(s32 a, s32 b);
extern void func_0210c15c(void);
extern void func_0210bcfc(s32 a, s32 b, s32 c, u8 d, s32 e);
extern void func_0210b6e8(s32 a, u8 b);
extern void func_0210b58c(s32 a, s32 b, u8 c, u8 d, u16 *e);
extern u16 *func_020cbbe8(u32 a, u32 b, u32 c);
extern s32 func_020d0298(DogData *a);
extern u8 *func_020cf098(DogData *a);
extern void func_020cf170(DogInfo *a);
extern void func_021069e4(s32 a, u16 *b);
extern s32 func_02027f68(s32 a, s32 b);
extern s32 func_020273e0(s32 a);
extern s32 func_020280f0(s32 a);
extern void func_0211c5fc(s32 a, s32 b, s32 c);
extern void func_02112ffc(s32 a);
extern void func_02106e40(s32 a, u8 *b, u8 *c, u8 *d, u8 *e);
extern Entry *func_02118f84(s32 a, s16 b);

static inline s32 AP_h1(u16 *dst, s32 n, u16 *src) {
    s32 k = 0;
    while (src[k] != 0) {
        dst[n] = src[k];
        k++;
        n++;
    }
    return n;
}
void func_02103708(Menu *menu) {
    s32 i;
    S1d00 *st;
    s32 dog;
    DogData *d;
    s32 w1;
    s32 w2;
    s32 tens;
    s32 ones;
    s32 lv;
    s32 w0;
    s32 k;
    s32 j;
    s32 w4;
    u16 *s;
    s32 w3;
    s32 n;
    s32 mins;
    u8 idx9[5];
    u16 lim10[4];
    u8 idx10[4];
    u16 lim13[4];
    u8 idx13[4];
    u16 digits[3][4];
    u16 time[10];
    u16 lim9[5];
    DogInfo info;
    u16 buf[102];

    st       = &menu->s1d00;
    dog      = func_01ffdb08((s16) st->b);
    d        = func_0202816c(dog);
    menu->f8 = 0;
    menu->f0 = 0;
    menu->f4 = menu->f0;
    st->a    = -2;
    func_02118b9c(64, menu->f1000, -2);
    w0 = func_02118ac4(64, data_0214629c);
    w1 = func_02118ac4(64, data_021462ac);
    w2 = func_02118ac4(64, data_021462bc);
    w3 = func_02118ac4(64, data_021462d8);
    w4 = func_02118ac4(64, data_021462e8);
    func_0211cef4(2, w0);
    func_0211cf28(2, w1);
    func_0211cd34(2, w2);
    func_0211ccd8(2, w4);
    func_0210c15c();
    for (i = 0; i < 14; i++) {
        func_0210bcfc(0, w2, w1, data_02131a3c[i], 0);
        func_0210b6e8(0, data_02131a3c[i]);
        switch (i) {
            case 0:
                func_0210b58c(0, w3, data_02131a3c[i], data_02131a4c[i], (u16 *) ((u8 *) d + 120));
                break;
            case 1:
                func_0210b58c(0, w3, data_02131a3c[i], data_02131a4c[i], func_020cbbe8(data_02159e50->f24, d->f0 + 0x2396, 0));
                break;
            case 2:
                func_0210b58c(0, w3, data_02131a3c[i], data_02131a4c[i], func_020cbbe8(data_02159e50->fc, 0xf5b, 0));
                break;
            case 3:
                func_0210b58c(0, w3, data_02131a3c[i], data_02131a4c[i], func_020cbbe8(data_02159e50->fc, 0xf5c, 0));
                break;
            case 4:
                func_0210b58c(0, w3, data_02131a3c[i], data_02131a4c[i], func_020cbbe8(data_02159e50->fc, 0xf3e, 0));
                break;
            case 5:
                func_0210b58c(0, w3, data_02131a3c[i], data_02131a4c[i], func_020cbbe8(data_02159e50->fc, 0xf3d, 0));
                break;
            case 6:
                func_0210b58c(0, w3, data_02131a3c[i], data_02131a4c[i], func_020cbbe8(data_02159e50->fc, 0xf46, 0));
                break;
            case 7:
                if (func_020d0298(d)) {
                    func_020cf170(&info);
                    func_0210b58c(0, w3, data_02131a3c[i], data_02131a4c[i], info.name);
                } else {
                    u8 *p = func_020cf098(d);
                    if (p != NULL) {
                        func_0210b58c(0, w3, data_02131a3c[i], data_02131a4c[i], (u16 *) (p + 12));
                    }
                }
                break;
            case 8:
                n    = 0;
                mins = d->f64c / 60;
                tens = d->f64c % 60 / 10;
                ones = d->f64c % 60 % 10;
                if (mins > 1000) {
                    mins = 999;
                    tens = 5;
                    ones = 9;
                }
                func_021069e4(mins, digits[0]);
                func_021069e4(tens, digits[1]);
                func_021069e4(ones, digits[2]);
                for (j = 0; digits[0][j] != 0; j++) {
                    time[n++] = digits[0][j];
                }
                time[n++] = ':';
                for (j = 0; digits[1][j] != 0; j++) {
                    time[n++] = digits[1][j];
                }
                for (j = 0; digits[2][j] != 0; j++) {
                    time[n++] = digits[2][j];
                }
                time[n] = 0;
                func_0210b58c(0, w3, data_02131a3c[i], data_02131a4c[i], time);
                break;
            case 9:
                *(H5 *) lim9 = *(H5 *) data_0214625c;
                *(B5 *) idx9 = *(B5 *) data_02146244;
                lv           = func_02027f68(dog, 7);
                for (j = 0; j < 5; j++) {
                    if (lv <= lim9[j]) {
                        s = func_020cbbe8(data_02159e50->fc, 0xf3e, idx9[j]);
                        for (k = 0, n = 0; s[k] != 0; k++, n++) {
                            buf[n] = s[k];
                        }
                        if (func_020273e0(dog) == 0) {
                            s = func_020cbbe8(data_02159e50->fc, 0xf3f, 0);
                        } else {
                            s = func_020cbbe8(data_02159e50->fc, 0xf3f, 1);
                        }
                        n      = AP_h1(buf, n, s);
                        buf[n] = 0;
                        func_0210b58c(0, w3, data_02131a3c[i], data_02131a4c[i], buf);
                        j = 5;
                    }
                }
                break;
            case 10:
                *(H4 *) lim10 = *(H4 *) data_02146254;
                *(B4 *) idx10 = *(B4 *) data_0214623c;
                n             = func_02027f68(dog, 3);
                for (j = 0; j < 4; j++) {
                    if (n <= lim10[j]) {
                        func_0210b58c(0, w3, data_02131a3c[i], data_02131a4c[i],
                                      func_020cbbe8(data_02159e50->fc, 0xf3d, idx10[j]));
                        j = 4;
                    }
                }
                break;
            case 11:
                if (d->f70 != -1) {
                    u32 msg  = data_02159e50->f10;
                    Entry *e = func_02118f84(0, d->f70);
                    func_0210b58c(0, w3, data_02131a3c[i], data_02131a4c[i], func_020cbbe8(msg, e->f6, 0));
                }
                break;
            case 12:
                func_0210b58c(0, w3, data_02131a3c[i], data_02131a4c[i], func_020cbbe8(data_02159e50->fc, 0xf40, 0));
                break;
            case 13:
                *(H4 *) lim13 = *(H4 *) data_0214624c;
                *(B4 *) idx13 = *(B4 *) data_02146240;
                n             = func_02027f68(dog, 4);
                for (j = 0; j < 4; j++) {
                    if (n <= lim13[j]) {
                        func_0210b58c(0, w3, data_02131a3c[i], data_02131a4c[i],
                                      func_020cbbe8(data_02159e50->fc, 0xf40, idx13[j]));
                        j = 4;
                    }
                }
                break;
        }
    }
    ((Obj *) data_02159f08)->unk_c838 = 3;
    ((Obj *) data_02159f08)->unk_c83c = 0;
    func_02106e40(64, data_02146300, data_02146314, data_02146328, data_0214632c);
    if (func_020280f0(dog) == 0) {
        func_0211c5fc(2, 2, 0);
    } else {
        func_0211c5fc(2, 3, 0);
    }
    func_02112ffc(0);
}
