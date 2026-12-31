/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020f8fd8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xb3a0];
    s32 unk_b3a0;
    s32 unk_b3a4;
} Obj;

typedef struct {
    u16 f0;
    u8 unk_02[0x6e];
    s16 f70;
    u8 unk_72[0x5da];
    u16 f64c;
} DogData;

typedef struct {
    u8 unk_00[0x4];
    u32 f4;
    u8 unk_08[0x4];
    u32 fc;
    u32 f10;
} MsgSys;

typedef struct {
    u8 unk_00[6];
    u16 f6;
} Entry;

typedef struct {
    s32 a;
    s32 b;
} S96c;

typedef struct {
    u32 f0;
    u32 f4;
    u32 f8;
    u8 padc[0x96c - 0xc];
    S96c s96c;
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

extern u8 data_0214913c[], data_0214914c[], data_0214915c[], data_02149178[], data_02149188[];
extern u8 data_02132754[], data_02132764[];
extern MsgSys *data_021569e4;
extern u8 *data_021554e8;
extern u16 data_021490fc[5], data_021490f4[4], data_021490ec[4];
extern u8 data_021490e4[5], data_021490dc[4], data_021490e0[4];
extern u8 data_021491a0[], data_021491b4[], data_021491c8[], data_021491cc[];

extern s32 func_01ffda04(s16 a);
extern DogData *func_02031abc(s32 a);
extern void func_020ef708(s32 a);
extern s32 func_020ef630(s32 a, u8 *b);
extern void func_020f3964(s32 a, s32 b);
extern void func_020f3998(s32 a, s32 b);
extern void func_020f37a8(s32 a, s32 b);
extern void func_020f374c(s32 a, s32 b);
extern void func_020e38ac(void);
extern void func_020e344c(s32 a, s32 b, s32 c, u8 d, s32 e);
extern void func_020e2e40(s32 a, u8 b);
extern void func_020e2ce4(s32 a, s32 b, u8 c, u8 d, u16 *e);
extern u16 *func_0210047c(u32 a, u32 b, u32 c);
extern s32 func_02104904(DogData *a);
extern u8 *func_02103718(DogData *a);
extern void func_021037f0(DogInfo *a);
extern void func_020de2ec(s32 a, u16 *b);
extern s32 func_020318b8(s32 a, s32 b);
extern s32 func_02030d30(s32 a);
extern s32 func_02031a40(s32 a);
extern void func_020f309c(s32 a, s32 b, s32 c);
extern void func_020e9d68(s32 a);
extern void func_020de60c(s32 a, u8 *b, u8 *c, u8 *d, u8 *e);
extern Entry *func_020efac8(s32 a, s16 b);

static inline s32 AP_h1(u16 *dst, s32 n, u16 *src) {
    s32 k = 0;
    while (src[k] != 0) {
        dst[n] = src[k];
        k++;
        n++;
    }
    return n;
}
void func_02120960(Menu *menu) {
    s32 i;
    S96c *st;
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

    st       = &menu->s96c;
    dog      = func_01ffda04((s16) st->b);
    d        = func_02031abc(dog);
    menu->f8 = 0;
    menu->f0 = 0;
    menu->f4 = menu->f0;
    st->a    = -2;
    func_020ef708(64);
    w0 = func_020ef630(64, data_0214913c);
    w1 = func_020ef630(64, data_0214914c);
    w2 = func_020ef630(64, data_0214915c);
    w3 = func_020ef630(64, data_02149178);
    w4 = func_020ef630(64, data_02149188);
    func_020f3964(2, w0);
    func_020f3998(2, w1);
    func_020f37a8(2, w2);
    func_020f374c(2, w4);
    func_020e38ac();
    for (i = 0; i < 14; i++) {
        func_020e344c(0, w2, w1, data_02132754[i], 0);
        func_020e2e40(0, data_02132754[i]);
        switch (i) {
            case 0:
                func_020e2ce4(0, w3, data_02132754[i], data_02132764[i], (u16 *) ((u8 *) d + 120));
                break;
            case 1:
                func_020e2ce4(0, w3, data_02132754[i], data_02132764[i], func_0210047c(data_021569e4->f4, d->f0 + 0x514, 1));
                break;
            case 2:
                func_020e2ce4(0, w3, data_02132754[i], data_02132764[i], func_0210047c(data_021569e4->fc, 0xf5b, 0));
                break;
            case 3:
                func_020e2ce4(0, w3, data_02132754[i], data_02132764[i], func_0210047c(data_021569e4->fc, 0xf5c, 0));
                break;
            case 4:
                func_020e2ce4(0, w3, data_02132754[i], data_02132764[i], func_0210047c(data_021569e4->fc, 0xf3e, 0));
                break;
            case 5:
                func_020e2ce4(0, w3, data_02132754[i], data_02132764[i], func_0210047c(data_021569e4->fc, 0xf3d, 0));
                break;
            case 6:
                func_020e2ce4(0, w3, data_02132754[i], data_02132764[i], func_0210047c(data_021569e4->fc, 0xf46, 0));
                break;
            case 7:
                if (func_02104904(d)) {
                    func_021037f0(&info);
                    func_020e2ce4(0, w3, data_02132754[i], data_02132764[i], info.name);
                } else {
                    u8 *p = func_02103718(d);
                    if (p != NULL) {
                        func_020e2ce4(0, w3, data_02132754[i], data_02132764[i], (u16 *) (p + 12));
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
                func_020de2ec(mins, digits[0]);
                func_020de2ec(tens, digits[1]);
                func_020de2ec(ones, digits[2]);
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
                func_020e2ce4(0, w3, data_02132754[i], data_02132764[i], time);
                break;
            case 9:
                *(H5 *) lim9 = *(H5 *) data_021490fc;
                *(B5 *) idx9 = *(B5 *) data_021490e4;
                lv           = func_020318b8(dog, 7);
                for (j = 0; j < 5; j++) {
                    if (lv <= lim9[j]) {
                        s = func_0210047c(data_021569e4->fc, 0xf3e, idx9[j]);
                        for (k = 0, n = 0; s[k] != 0; k++, n++) {
                            buf[n] = s[k];
                        }
                        if (func_02030d30(dog) == 0) {
                            s = func_0210047c(data_021569e4->fc, 0xf3f, 0);
                        } else {
                            s = func_0210047c(data_021569e4->fc, 0xf3f, 1);
                        }
                        n      = AP_h1(buf, n, s);
                        buf[n] = 0;
                        func_020e2ce4(0, w3, data_02132754[i], data_02132764[i], buf);
                        j = 5;
                    }
                }
                break;
            case 10:
                *(H4 *) lim10 = *(H4 *) data_021490f4;
                *(B4 *) idx10 = *(B4 *) data_021490dc;
                n             = func_020318b8(dog, 3);
                for (j = 0; j < 4; j++) {
                    if (n <= lim10[j]) {
                        func_020e2ce4(0, w3, data_02132754[i], data_02132764[i],
                                      func_0210047c(data_021569e4->fc, 0xf3d, idx10[j]));
                        j = 4;
                    }
                }
                break;
            case 11:
                if (d->f70 != -1) {
                    u32 msg  = data_021569e4->f10;
                    Entry *e = func_020efac8(0, d->f70);
                    func_020e2ce4(0, w3, data_02132754[i], data_02132764[i], func_0210047c(msg, e->f6, 0));
                }
                break;
            case 12:
                func_020e2ce4(0, w3, data_02132754[i], data_02132764[i], func_0210047c(data_021569e4->fc, 0xf40, 0));
                break;
            case 13:
                *(H4 *) lim13 = *(H4 *) data_021490ec;
                *(B4 *) idx13 = *(B4 *) data_021490e0;
                n             = func_020318b8(dog, 4);
                for (j = 0; j < 4; j++) {
                    if (n <= lim13[j]) {
                        func_020e2ce4(0, w3, data_02132754[i], data_02132764[i],
                                      func_0210047c(data_021569e4->fc, 0xf40, idx13[j]));
                        j = 4;
                    }
                }
                break;
        }
    }
    ((Obj *) data_021554e8)->unk_b3a0 = 3;
    ((Obj *) data_021554e8)->unk_b3a4 = 0;
    func_020de60c(64, data_021491a0, data_021491b4, data_021491c8, data_021491cc);
    if (func_02031a40(dog) == 0) {
        func_020f309c(2, 2, 0);
    } else {
        func_020f309c(2, 3, 0);
    }
    func_020e9d68(0);
}
