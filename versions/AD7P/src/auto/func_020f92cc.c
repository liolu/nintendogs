/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020f8fd8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xc83c];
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
    u8 f1000[0xd04];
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

extern u8 data_02146e14[], data_02146e24[], data_02146e34[], data_02146e50[], data_02146e60[];
extern u8 data_02133ab8[], data_02133ac8[];
extern MsgSys *data_02159710;
extern u8 *data_0215bd78;
extern u16 data_02146dd4[5], data_02146dcc[4], data_02146dc4[4];
extern u8 data_02146dbc[5], data_02146db4[4], data_02146db8[4];
extern u8 data_02146e78[], data_02146e8c[], data_02146ea0[], data_02146ea4[];

extern s32 func_01ffdb08(s16 a);
extern DogData *func_020281ec(s32 a);
extern void func_0210f2f4(s32 a, void *b, s32 c);
extern s32 func_0210f21c(s32 a, u8 *b);
extern void func_0211376c(s32 a, s32 b);
extern void func_021137a0(s32 a, s32 b);
extern void func_021135ac(s32 a, s32 b);
extern void func_02113550(s32 a, s32 b);
extern void func_02101fbc(void);
extern void func_02101b5c(s32 a, s32 b, s32 c, u8 d, s32 e);
extern void func_02101548(s32 a, u8 b);
extern void func_021013e0(s32 a, s32 b, u8 c, u8 d, u16 *e);
extern u16 *func_02090c00(u32 a, u32 b, u32 c);
extern s32 func_020953c4(DogData *a);
extern u8 *func_02094128(DogData *a);
extern void func_02094200(DogInfo *a);
extern void func_020fc60c(s32 a, u16 *b);
extern s32 func_02027fe8(s32 a, s32 b);
extern s32 func_02027460(s32 a);
extern s32 func_02028170(s32 a);
extern void func_02112ea4(s32 a, s32 b, s32 c);
extern void func_021090f8(s32 a);
extern void func_020fca68(s32 a, u8 *b, u8 *c, u8 *d, u8 *e);
extern Entry *func_0210f838(s32 a, s16 b);

static inline s32 AP_h1(u16 *dst, s32 n, u16 *src) {
    s32 k = 0;
    while (src[k] != 0) {
        dst[n] = src[k];
        k++;
        n++;
    }
    return n;
}
void func_020f92cc(Menu *menu) {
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
    d        = func_020281ec(dog);
    menu->f8 = 0;
    menu->f0 = 0;
    menu->f4 = menu->f0;
    st->a    = -2;
    func_0210f2f4(64, menu->f1000, -2);
    w0 = func_0210f21c(64, data_02146e14);
    w1 = func_0210f21c(64, data_02146e24);
    w2 = func_0210f21c(64, data_02146e34);
    w3 = func_0210f21c(64, data_02146e50);
    w4 = func_0210f21c(64, data_02146e60);
    func_0211376c(2, w0);
    func_021137a0(2, w1);
    func_021135ac(2, w2);
    func_02113550(2, w4);
    func_02101fbc();
    for (i = 0; i < 14; i++) {
        func_02101b5c(0, w2, w1, data_02133ab8[i], 0);
        func_02101548(0, data_02133ab8[i]);
        switch (i) {
            case 0:
                func_021013e0(0, w3, data_02133ab8[i], data_02133ac8[i], (u16 *) ((u8 *) d + 120));
                break;
            case 1:
                func_021013e0(0, w3, data_02133ab8[i], data_02133ac8[i], func_02090c00(data_02159710->f24, d->f0 + 0x2396, 0));
                break;
            case 2:
                func_021013e0(0, w3, data_02133ab8[i], data_02133ac8[i], func_02090c00(data_02159710->fc, 0xf5b, 0));
                break;
            case 3:
                func_021013e0(0, w3, data_02133ab8[i], data_02133ac8[i], func_02090c00(data_02159710->fc, 0xf5c, 0));
                break;
            case 4:
                func_021013e0(0, w3, data_02133ab8[i], data_02133ac8[i], func_02090c00(data_02159710->fc, 0xf3e, 0));
                break;
            case 5:
                func_021013e0(0, w3, data_02133ab8[i], data_02133ac8[i], func_02090c00(data_02159710->fc, 0xf3d, 0));
                break;
            case 6:
                func_021013e0(0, w3, data_02133ab8[i], data_02133ac8[i], func_02090c00(data_02159710->fc, 0xf46, 0));
                break;
            case 7:
                if (func_020953c4(d)) {
                    func_02094200(&info);
                    func_021013e0(0, w3, data_02133ab8[i], data_02133ac8[i], info.name);
                } else {
                    u8 *p = func_02094128(d);
                    if (p != NULL) {
                        func_021013e0(0, w3, data_02133ab8[i], data_02133ac8[i], (u16 *) (p + 12));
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
                func_020fc60c(mins, digits[0]);
                func_020fc60c(tens, digits[1]);
                func_020fc60c(ones, digits[2]);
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
                func_021013e0(0, w3, data_02133ab8[i], data_02133ac8[i], time);
                break;
            case 9:
                *(H5 *) lim9 = *(H5 *) data_02146dd4;
                *(B5 *) idx9 = *(B5 *) data_02146dbc;
                lv           = func_02027fe8(dog, 7);
                for (j = 0; j < 5; j++) {
                    if (lv <= lim9[j]) {
                        s = func_02090c00(data_02159710->fc, 0xf3e, idx9[j]);
                        for (k = 0, n = 0; s[k] != 0; k++, n++) {
                            buf[n] = s[k];
                        }
                        if (func_02027460(dog) == 0) {
                            s = func_02090c00(data_02159710->fc, 0xf3f, 0);
                        } else {
                            s = func_02090c00(data_02159710->fc, 0xf3f, 1);
                        }
                        n      = AP_h1(buf, n, s);
                        buf[n] = 0;
                        func_021013e0(0, w3, data_02133ab8[i], data_02133ac8[i], buf);
                        j = 5;
                    }
                }
                break;
            case 10:
                *(H4 *) lim10 = *(H4 *) data_02146dcc;
                *(B4 *) idx10 = *(B4 *) data_02146db4;
                n             = func_02027fe8(dog, 3);
                for (j = 0; j < 4; j++) {
                    if (n <= lim10[j]) {
                        func_021013e0(0, w3, data_02133ab8[i], data_02133ac8[i],
                                      func_02090c00(data_02159710->fc, 0xf3d, idx10[j]));
                        j = 4;
                    }
                }
                break;
            case 11:
                if (d->f70 != -1) {
                    u32 msg  = data_02159710->f10;
                    Entry *e = func_0210f838(0, d->f70);
                    func_021013e0(0, w3, data_02133ab8[i], data_02133ac8[i], func_02090c00(msg, e->f6, 0));
                }
                break;
            case 12:
                func_021013e0(0, w3, data_02133ab8[i], data_02133ac8[i], func_02090c00(data_02159710->fc, 0xf40, 0));
                break;
            case 13:
                *(H4 *) lim13 = *(H4 *) data_02146dc4;
                *(B4 *) idx13 = *(B4 *) data_02146db8;
                n             = func_02027fe8(dog, 4);
                for (j = 0; j < 4; j++) {
                    if (n <= lim13[j]) {
                        func_021013e0(0, w3, data_02133ab8[i], data_02133ac8[i],
                                      func_02090c00(data_02159710->fc, 0xf40, idx13[j]));
                        j = 4;
                    }
                }
                break;
        }
    }
    ((Obj *) data_0215bd78)->unk_c838 = 3;
    ((Obj *) data_0215bd78)->unk_c83c = 0;
    func_020fca68(64, data_02146e78, data_02146e8c, data_02146ea0, data_02146ea4);
    if (func_02028170(dog) == 0) {
        func_02112ea4(2, 2, 0);
    } else {
        func_02112ea4(2, 3, 0);
    }
    func_021090f8(0);
}
