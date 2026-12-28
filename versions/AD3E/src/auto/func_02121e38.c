/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020f8fd8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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

extern u8 data_0214bb08[], data_0214bb18[], data_0214bb28[], data_0214bb44[], data_0214bb54[];
extern u8 data_02131a38[], data_02131a48[];
extern MsgSys *data_02159e30;
extern u8 *data_02159eb4;
extern u16 data_0214bac8[5], data_0214bac0[4], data_0214bab8[4];
extern u8 data_0214bab0[5], data_0214baa8[4], data_0214baac[4];
extern u8 data_0214bb6c[], data_0214bb80[], data_0214bb94[], data_0214bb98[];

extern s32 func_01ffdb08(s16 a);
extern DogData *func_0202816c(s32 a);
extern void func_020ff1b4(s32 a, void *b, s32 c);
extern s32 func_020ff0dc(s32 a, u8 *b);
extern void func_0210350c(s32 a, s32 b);
extern void func_02103540(s32 a, s32 b);
extern void func_0210334c(s32 a, s32 b);
extern void func_021032f0(s32 a, s32 b);
extern void func_020f2774(void);
extern void func_020f2314(s32 a, s32 b, s32 c, u8 d, s32 e);
extern void func_020f1d00(s32 a, u8 b);
extern void func_020f1ba4(s32 a, s32 b, u8 c, u8 d, u16 *e);
extern u16 *func_020cbbe8(u32 a, u32 b, u32 c);
extern s32 func_020d0298(DogData *a);
extern u8 *func_020cf098(DogData *a);
extern void func_020cf170(DogInfo *a);
extern void func_020ecffc(s32 a, u16 *b);
extern s32 func_02027f68(s32 a, s32 b);
extern s32 func_020273e0(s32 a);
extern s32 func_020280f0(s32 a);
extern void func_02102c14(s32 a, s32 b, s32 c);
extern void func_020f9614(s32 a);
extern void func_020ed458(s32 a, u8 *b, u8 *c, u8 *d, u8 *e);
extern Entry *func_020ff59c(s32 a, s16 b);

static inline s32 AP_h1(u16 *dst, s32 n, u16 *src) {
    s32 k = 0;
    while (src[k] != 0) {
        dst[n] = src[k];
        k++;
        n++;
    }
    return n;
}
void func_02121e38(Menu *menu) {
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
    func_020ff1b4(64, menu->f1000, -2);
    w0 = func_020ff0dc(64, data_0214bb08);
    w1 = func_020ff0dc(64, data_0214bb18);
    w2 = func_020ff0dc(64, data_0214bb28);
    w3 = func_020ff0dc(64, data_0214bb44);
    w4 = func_020ff0dc(64, data_0214bb54);
    func_0210350c(2, w0);
    func_02103540(2, w1);
    func_0210334c(2, w2);
    func_021032f0(2, w4);
    func_020f2774();
    for (i = 0; i < 14; i++) {
        func_020f2314(0, w2, w1, data_02131a38[i], 0);
        func_020f1d00(0, data_02131a38[i]);
        switch (i) {
            case 0:
                func_020f1ba4(0, w3, data_02131a38[i], data_02131a48[i], (u16 *) ((u8 *) d + 120));
                break;
            case 1:
                func_020f1ba4(0, w3, data_02131a38[i], data_02131a48[i], func_020cbbe8(data_02159e30->f24, d->f0 + 0x2396, 0));
                break;
            case 2:
                func_020f1ba4(0, w3, data_02131a38[i], data_02131a48[i], func_020cbbe8(data_02159e30->fc, 0xf5b, 0));
                break;
            case 3:
                func_020f1ba4(0, w3, data_02131a38[i], data_02131a48[i], func_020cbbe8(data_02159e30->fc, 0xf5c, 0));
                break;
            case 4:
                func_020f1ba4(0, w3, data_02131a38[i], data_02131a48[i], func_020cbbe8(data_02159e30->fc, 0xf3e, 0));
                break;
            case 5:
                func_020f1ba4(0, w3, data_02131a38[i], data_02131a48[i], func_020cbbe8(data_02159e30->fc, 0xf3d, 0));
                break;
            case 6:
                func_020f1ba4(0, w3, data_02131a38[i], data_02131a48[i], func_020cbbe8(data_02159e30->fc, 0xf46, 0));
                break;
            case 7:
                if (func_020d0298(d)) {
                    func_020cf170(&info);
                    func_020f1ba4(0, w3, data_02131a38[i], data_02131a48[i], info.name);
                } else {
                    u8 *p = func_020cf098(d);
                    if (p != NULL) {
                        func_020f1ba4(0, w3, data_02131a38[i], data_02131a48[i], (u16 *) (p + 12));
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
                func_020ecffc(mins, digits[0]);
                func_020ecffc(tens, digits[1]);
                func_020ecffc(ones, digits[2]);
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
                func_020f1ba4(0, w3, data_02131a38[i], data_02131a48[i], time);
                break;
            case 9:
                *(H5 *) lim9 = *(H5 *) data_0214bac8;
                *(B5 *) idx9 = *(B5 *) data_0214bab0;
                lv           = func_02027f68(dog, 7);
                for (j = 0; j < 5; j++) {
                    if (lv <= lim9[j]) {
                        s = func_020cbbe8(data_02159e30->fc, 0xf3e, idx9[j]);
                        for (k = 0, n = 0; s[k] != 0; k++, n++) {
                            buf[n] = s[k];
                        }
                        if (func_020273e0(dog) == 0) {
                            s = func_020cbbe8(data_02159e30->fc, 0xf3f, 0);
                        } else {
                            s = func_020cbbe8(data_02159e30->fc, 0xf3f, 1);
                        }
                        n      = AP_h1(buf, n, s);
                        buf[n] = 0;
                        func_020f1ba4(0, w3, data_02131a38[i], data_02131a48[i], buf);
                        j = 5;
                    }
                }
                break;
            case 10:
                *(H4 *) lim10 = *(H4 *) data_0214bac0;
                *(B4 *) idx10 = *(B4 *) data_0214baa8;
                n             = func_02027f68(dog, 3);
                for (j = 0; j < 4; j++) {
                    if (n <= lim10[j]) {
                        func_020f1ba4(0, w3, data_02131a38[i], data_02131a48[i],
                                      func_020cbbe8(data_02159e30->fc, 0xf3d, idx10[j]));
                        j = 4;
                    }
                }
                break;
            case 11:
                if (d->f70 != -1) {
                    u32 msg  = data_02159e30->f10;
                    Entry *e = func_020ff59c(0, d->f70);
                    func_020f1ba4(0, w3, data_02131a38[i], data_02131a48[i], func_020cbbe8(msg, e->f6, 0));
                }
                break;
            case 12:
                func_020f1ba4(0, w3, data_02131a38[i], data_02131a48[i], func_020cbbe8(data_02159e30->fc, 0xf40, 0));
                break;
            case 13:
                *(H4 *) lim13 = *(H4 *) data_0214bab8;
                *(B4 *) idx13 = *(B4 *) data_0214baac;
                n             = func_02027f68(dog, 4);
                for (j = 0; j < 4; j++) {
                    if (n <= lim13[j]) {
                        func_020f1ba4(0, w3, data_02131a38[i], data_02131a48[i],
                                      func_020cbbe8(data_02159e30->fc, 0xf40, idx13[j]));
                        j = 4;
                    }
                }
                break;
        }
    }
    ((Obj *) data_02159eb4)->unk_c838 = 3;
    ((Obj *) data_02159eb4)->unk_c83c = 0;
    func_020ed458(64, data_0214bb6c, data_0214bb80, data_0214bb94, data_0214bb98);
    if (func_020280f0(dog) == 0) {
        func_02102c14(2, 2, 0);
    } else {
        func_02102c14(2, 3, 0);
    }
    func_020f9614(0);
}
