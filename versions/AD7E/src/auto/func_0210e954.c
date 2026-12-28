/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020fcc48 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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

extern u8 data_0214c39c[], data_0214c3ac[], data_0214c3bc[], data_0214c3d8[], data_0214c3e8[];
extern u8 data_02131048[], data_02131058[];
extern MsgSys *data_0215b830;
extern u8 *data_0215b8b4;
extern u16 data_0214c35c[5], data_0214c354[4], data_0214c34c[4];
extern u8 data_0214c344[5], data_0214c33c[4], data_0214c340[4];
extern u8 data_0214c400[], data_0214c414[], data_0214c428[], data_0214c42c[];

extern s32 func_01ffdb08(s16 a);
extern DogData *func_020281ec(s32 a);
extern void func_020eba8c(s32 a, void *b, s32 c);
extern s32 func_020eb9b4(s32 a, u8 *b);
extern void func_020eff04(s32 a, s32 b);
extern void func_020eff38(s32 a, s32 b);
extern void func_020efd44(s32 a, s32 b);
extern void func_020efce8(s32 a, s32 b);
extern void func_020de7a0(void);
extern void func_020de340(s32 a, s32 b, s32 c, u8 d, s32 e);
extern void func_020ddd2c(s32 a, u8 b);
extern void func_020ddbc4(s32 a, s32 b, u8 c, u8 d, u16 *e);
extern u16 *func_020b7794(u32 a, u32 b, u32 c);
extern s32 func_020bbf6c(DogData *a);
extern u8 *func_020bacd0(DogData *a);
extern void func_020bada8(DogInfo *a);
extern void func_020d8df0(s32 a, u16 *b);
extern s32 func_02027fe8(s32 a, s32 b);
extern s32 func_02027460(s32 a);
extern s32 func_02028170(s32 a);
extern void func_020ef63c(s32 a, s32 b, s32 c);
extern void func_020e5890(s32 a);
extern void func_020d924c(s32 a, u8 *b, u8 *c, u8 *d, u8 *e);
extern Entry *func_020ebfd0(s32 a, s16 b);

static inline s32 AP_h1(u16 *dst, s32 n, u16 *src) {
    s32 k = 0;
    while (src[k] != 0) {
        dst[n] = src[k];
        k++;
        n++;
    }
    return n;
}
void func_0210e954(Menu *menu) {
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
    func_020eba8c(64, menu->f1000, -2);
    w0 = func_020eb9b4(64, data_0214c39c);
    w1 = func_020eb9b4(64, data_0214c3ac);
    w2 = func_020eb9b4(64, data_0214c3bc);
    w3 = func_020eb9b4(64, data_0214c3d8);
    w4 = func_020eb9b4(64, data_0214c3e8);
    func_020eff04(2, w0);
    func_020eff38(2, w1);
    func_020efd44(2, w2);
    func_020efce8(2, w4);
    func_020de7a0();
    for (i = 0; i < 14; i++) {
        func_020de340(0, w2, w1, data_02131048[i], 0);
        func_020ddd2c(0, data_02131048[i]);
        switch (i) {
            case 0:
                func_020ddbc4(0, w3, data_02131048[i], data_02131058[i], (u16 *) ((u8 *) d + 120));
                break;
            case 1:
                func_020ddbc4(0, w3, data_02131048[i], data_02131058[i], func_020b7794(data_0215b830->f24, d->f0 + 0x2396, 0));
                break;
            case 2:
                func_020ddbc4(0, w3, data_02131048[i], data_02131058[i], func_020b7794(data_0215b830->fc, 0xf5b, 0));
                break;
            case 3:
                func_020ddbc4(0, w3, data_02131048[i], data_02131058[i], func_020b7794(data_0215b830->fc, 0xf5c, 0));
                break;
            case 4:
                func_020ddbc4(0, w3, data_02131048[i], data_02131058[i], func_020b7794(data_0215b830->fc, 0xf3e, 0));
                break;
            case 5:
                func_020ddbc4(0, w3, data_02131048[i], data_02131058[i], func_020b7794(data_0215b830->fc, 0xf3d, 0));
                break;
            case 6:
                func_020ddbc4(0, w3, data_02131048[i], data_02131058[i], func_020b7794(data_0215b830->fc, 0xf46, 0));
                break;
            case 7:
                if (func_020bbf6c(d)) {
                    func_020bada8(&info);
                    func_020ddbc4(0, w3, data_02131048[i], data_02131058[i], info.name);
                } else {
                    u8 *p = func_020bacd0(d);
                    if (p != NULL) {
                        func_020ddbc4(0, w3, data_02131048[i], data_02131058[i], (u16 *) (p + 12));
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
                func_020d8df0(mins, digits[0]);
                func_020d8df0(tens, digits[1]);
                func_020d8df0(ones, digits[2]);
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
                func_020ddbc4(0, w3, data_02131048[i], data_02131058[i], time);
                break;
            case 9:
                *(H5 *) lim9 = *(H5 *) data_0214c35c;
                *(B5 *) idx9 = *(B5 *) data_0214c344;
                lv           = func_02027fe8(dog, 7);
                for (j = 0; j < 5; j++) {
                    if (lv <= lim9[j]) {
                        s = func_020b7794(data_0215b830->fc, 0xf3e, idx9[j]);
                        for (k = 0, n = 0; s[k] != 0; k++, n++) {
                            buf[n] = s[k];
                        }
                        if (func_02027460(dog) == 0) {
                            s = func_020b7794(data_0215b830->fc, 0xf3f, 0);
                        } else {
                            s = func_020b7794(data_0215b830->fc, 0xf3f, 1);
                        }
                        n      = AP_h1(buf, n, s);
                        buf[n] = 0;
                        func_020ddbc4(0, w3, data_02131048[i], data_02131058[i], buf);
                        j = 5;
                    }
                }
                break;
            case 10:
                *(H4 *) lim10 = *(H4 *) data_0214c354;
                *(B4 *) idx10 = *(B4 *) data_0214c33c;
                n             = func_02027fe8(dog, 3);
                for (j = 0; j < 4; j++) {
                    if (n <= lim10[j]) {
                        func_020ddbc4(0, w3, data_02131048[i], data_02131058[i],
                                      func_020b7794(data_0215b830->fc, 0xf3d, idx10[j]));
                        j = 4;
                    }
                }
                break;
            case 11:
                if (d->f70 != -1) {
                    u32 msg  = data_0215b830->f10;
                    Entry *e = func_020ebfd0(0, d->f70);
                    func_020ddbc4(0, w3, data_02131048[i], data_02131058[i], func_020b7794(msg, e->f6, 0));
                }
                break;
            case 12:
                func_020ddbc4(0, w3, data_02131048[i], data_02131058[i], func_020b7794(data_0215b830->fc, 0xf40, 0));
                break;
            case 13:
                *(H4 *) lim13 = *(H4 *) data_0214c34c;
                *(B4 *) idx13 = *(B4 *) data_0214c340;
                n             = func_02027fe8(dog, 4);
                for (j = 0; j < 4; j++) {
                    if (n <= lim13[j]) {
                        func_020ddbc4(0, w3, data_02131048[i], data_02131058[i],
                                      func_020b7794(data_0215b830->fc, 0xf40, idx13[j]));
                        j = 4;
                    }
                }
                break;
        }
    }
    ((Obj *) data_0215b8b4)->unk_c838 = 3;
    ((Obj *) data_0215b8b4)->unk_c83c = 0;
    func_020d924c(64, data_0214c400, data_0214c414, data_0214c428, data_0214c42c);
    if (func_02028170(dog) == 0) {
        func_020ef63c(2, 2, 0);
    } else {
        func_020ef63c(2, 3, 0);
    }
    func_020e5890(0);
}
