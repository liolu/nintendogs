/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020d4fe8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0xb4a8];
    s32 unk_b4a8;
    s32 unk_b4ac;
} Obj;

typedef struct {
    u16 unk_00;
    u8 pad_2[0x6e];
    s16 unk_70;
    u8 pad_72[0x5da];
    u16 unk_64c;
} DogData;

typedef struct {
    u8 pad_0[0x4];
    u32 unk_04;
    u8 pad_8[0x4];
    u32 unk_0c;
    u32 unk_10;
    u8 pad_14[0x10];
    u32 unk_24;
} MsgSys;

typedef struct {
    u8 pad_0[0x6];
    u16 unk_06;
} Entry;

typedef struct {
    s32 a;
    s32 b;
} S1d00;

typedef struct {
    u32 unk_00;
    u32 unk_04;
    u32 unk_08;
    u8 pad_c[0x964];
    S1d00 s1d00;
    u8 pad_978[0x688];
    u8 unk_1000[0xd00];
    S1d00 unk_1d00;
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

extern u8 data_02146dfc[], data_02146e0c[], data_02146e1c[], data_02146e38[], data_02146e48[];
extern u8 data_0212febc[], data_0212fecc[];
extern MsgSys *data_02154c3c;
extern u8 *data_02153740;
extern u16 data_02146dbc[5], data_02146db4[4], data_02146dac[4];
extern u8 data_02146da4[5], data_02146d9c[4], data_02146da0[4];
extern u8 data_02146e60[], data_02146e74[], data_02146e88[], data_02146e8c[];

extern s32 func_01ffda04(s16 a);
extern DogData *func_02028144(s32 a);
extern void func_020b50fc(s32 a);
extern s32 func_020b5024(s32 a, u8 *b);
extern void func_020b93d4(s32 a, s32 b);
extern void func_020b9408(s32 a, s32 b);
extern void func_020b9218(s32 a, s32 b);
extern void func_020b91bc(s32 a, s32 b);
extern void func_020a8ec4(void);
extern void func_020a8a64(s32 a, s32 b, s32 c, u8 d, s32 e);
extern void func_020a8458(s32 a, u8 b);
extern void func_020a82fc(s32 a, s32 b, u8 c, u8 d, u16 *e);
extern u16 *func_020c6530(u32 a, u32 b, u32 c);
extern s32 func_020caa3c(DogData *a);
extern u8 *func_020c98e0(DogData *a);
extern void func_020c99b8(DogInfo *a);
extern void func_020a3928(s32 a, u16 *b);
extern s32 func_02027f40(s32 a, s32 b);
extern s32 func_020273b8(s32 a);
extern s32 func_020280c8(s32 a);
extern void func_020b8b0c(s32 a, s32 b, s32 c);
extern void func_020af728(s32 a);
extern void func_020a3c40(s32 a, u8 *b, u8 *c, u8 *d, u8 *e);
extern Entry *func_020b54bc(s32 a, s16 b);

static inline s32 AP_h1(u16 *dst, s32 n, u16 *src) {
    s32 k = 0;
    while (src[k] != 0) {
        dst[n] = src[k];
        k++;
        n++;
    }
    return n;
}
void func_020e6b28(Menu *menu) {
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
    u16 buf[98];

    st           = &menu->s1d00;
    dog          = func_01ffda04((s16) st->b);
    d            = func_02028144(dog);
    menu->unk_08 = 0;
    menu->unk_00 = 0;
    menu->unk_04 = menu->unk_00;
    st->a        = -2;
    func_020b50fc(64);
    w0 = func_020b5024(64, data_02146dfc);
    w1 = func_020b5024(64, data_02146e0c);
    w2 = func_020b5024(64, data_02146e1c);
    w3 = func_020b5024(64, data_02146e38);
    w4 = func_020b5024(64, data_02146e48);
    func_020b93d4(2, w0);
    func_020b9408(2, w1);
    func_020b9218(2, w2);
    func_020b91bc(2, w4);
    func_020a8ec4();
    for (i = 0; i < 14; i++) {
        func_020a8a64(0, w2, w1, data_0212febc[i], 0);
        func_020a8458(0, data_0212febc[i]);
        switch (i) {
            case 0:
                func_020a82fc(0, w3, data_0212febc[i], data_0212fecc[i], (u16 *) ((u8 *) d + 120));
                break;
            case 1:
                func_020a82fc(0, w3, data_0212febc[i], data_0212fecc[i],
                              func_020c6530(data_02154c3c->unk_04, d->unk_00 + 0x514, 1));
                break;
            case 2:
                func_020a82fc(0, w3, data_0212febc[i], data_0212fecc[i], func_020c6530(data_02154c3c->unk_0c, 0xf5b, 0));
                break;
            case 3:
                func_020a82fc(0, w3, data_0212febc[i], data_0212fecc[i], func_020c6530(data_02154c3c->unk_0c, 0xf5c, 0));
                break;
            case 4:
                func_020a82fc(0, w3, data_0212febc[i], data_0212fecc[i], func_020c6530(data_02154c3c->unk_0c, 0xf3e, 0));
                break;
            case 5:
                func_020a82fc(0, w3, data_0212febc[i], data_0212fecc[i], func_020c6530(data_02154c3c->unk_0c, 0xf3d, 0));
                break;
            case 6:
                func_020a82fc(0, w3, data_0212febc[i], data_0212fecc[i], func_020c6530(data_02154c3c->unk_0c, 0xf46, 0));
                break;
            case 7:
                if (func_020caa3c(d)) {
                    func_020c99b8(&info);
                    func_020a82fc(0, w3, data_0212febc[i], data_0212fecc[i], info.name);
                } else {
                    u8 *p = func_020c98e0(d);
                    if (p != NULL) {
                        func_020a82fc(0, w3, data_0212febc[i], data_0212fecc[i], (u16 *) (p + 12));
                    }
                }
                break;
            case 8:
                n    = 0;
                mins = d->unk_64c / 60;
                tens = d->unk_64c % 60 / 10;
                ones = d->unk_64c % 60 % 10;
                if (mins > 1000) {
                    mins = 999;
                    tens = 5;
                    ones = 9;
                }
                func_020a3928(mins, digits[0]);
                func_020a3928(tens, digits[1]);
                func_020a3928(ones, digits[2]);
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
                func_020a82fc(0, w3, data_0212febc[i], data_0212fecc[i], time);
                break;
            case 9:
                *(H5 *) lim9 = *(H5 *) data_02146dbc;
                *(B5 *) idx9 = *(B5 *) data_02146da4;
                lv           = func_02027f40(dog, 7);
                for (j = 0; j < 5; j++) {
                    if (lv <= lim9[j]) {
                        s = func_020c6530(data_02154c3c->unk_0c, 0xf3e, idx9[j]);
                        for (k = 0, n = 0; s[k] != 0; k++, n++) {
                            buf[n] = s[k];
                        }
                        if (func_020273b8(dog) == 0) {
                            s = func_020c6530(data_02154c3c->unk_0c, 0xf3f, 0);
                        } else {
                            s = func_020c6530(data_02154c3c->unk_0c, 0xf3f, 1);
                        }
                        n      = AP_h1(buf, n, s);
                        buf[n] = 0;
                        func_020a82fc(0, w3, data_0212febc[i], data_0212fecc[i], buf);
                        j = 5;
                    }
                }
                break;
            case 10:
                *(H4 *) lim10 = *(H4 *) data_02146db4;
                *(B4 *) idx10 = *(B4 *) data_02146d9c;
                n             = func_02027f40(dog, 3);
                for (j = 0; j < 4; j++) {
                    if (n <= lim10[j]) {
                        func_020a82fc(0, w3, data_0212febc[i], data_0212fecc[i],
                                      func_020c6530(data_02154c3c->unk_0c, 0xf3d, idx10[j]));
                        j = 4;
                    }
                }
                break;
            case 11:
                if (d->unk_70 != -1) {
                    u32 msg  = data_02154c3c->unk_10;
                    Entry *e = func_020b54bc(0, d->unk_70);
                    func_020a82fc(0, w3, data_0212febc[i], data_0212fecc[i], func_020c6530(msg, e->unk_06, 0));
                }
                break;
            case 12:
                func_020a82fc(0, w3, data_0212febc[i], data_0212fecc[i], func_020c6530(data_02154c3c->unk_0c, 0xf40, 0));
                break;
            case 13:
                *(H4 *) lim13 = *(H4 *) data_02146dac;
                *(B4 *) idx13 = *(B4 *) data_02146da0;
                n             = func_02027f40(dog, 4);
                for (j = 0; j < 4; j++) {
                    if (n <= lim13[j]) {
                        func_020a82fc(0, w3, data_0212febc[i], data_0212fecc[i],
                                      func_020c6530(data_02154c3c->unk_0c, 0xf40, idx13[j]));
                        j = 4;
                    }
                }
                break;
        }
    }
    ((Obj *) data_02153740)->unk_b4a8 = 3;
    ((Obj *) data_02153740)->unk_b4ac = 0;
    func_020a3c40(64, data_02146e60, data_02146e74, data_02146e88, data_02146e8c);
    if (func_020280c8(dog) == 0) {
        func_020b8b0c(2, 2, 0);
    } else {
        func_020b8b0c(2, 3, 0);
    }
    func_020af728(0);
}
