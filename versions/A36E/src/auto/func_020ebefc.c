/* compiler: 1.2/base */
/* func_020ebefc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0x48];
    s32 unk_48;
    u8 pad_4c[0x1c];
} List;

typedef struct {
    u8 pad_0[0x6];
    u16 unk_06;
    s32 unk_08;
    u8 pad_c[0x14];
} Entry;

typedef struct {
    u8 pad_0[0xc];
    s16 unk_0c;
} Sub;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    s32 unk_0c;
    s32 unk_10;
    s32 unk_14;
    s32 unk_18;
    s32 unk_1c;
    s32 unk_20;
    s32 unk_24;
    s32 unk_28;
    List unk_2c;
    Entry unk_94[1];
    u8 pad_b4[0x8ac];
    s16 unk_960[3];
    u8 pad_966[0xd6];
    u16 unk_a3c;
    u16 unk_a3e;
    u8 pad_a40[0x50];
    Sub unk_a90;
} Self;

typedef struct {
    u8 x;
    u8 y;
    u16 flags;
} Touch;

typedef struct {
    u8 pad_0[0x3684];
    s32 unk_3684;
    u8 pad_3688[0x54];
    s32 unk_36dc;
    s32 unk_36e0;
} Work;

typedef struct {
    u8 pad_0[0x6c];
    s16 unk_6c;
    u8 pad_6e[0x36];
    s32 unk_a4;
} Comm;

extern Work *data_02154940;
extern Touch data_0214b4a4;
extern Comm *data_021534f4;
extern const u16 data_02132920[];
extern const u16 data_02132918[];
extern const u16 data_02132910[];

extern void func_020fd568(List *p);
extern s32 func_020ee9e0(s32 a, s32 b, s32 c);
extern s32 func_020fd534(List *p, s32 b);
extern s32 func_020fd508(List *p, s32 b);
extern s32 func_020ed018(Self *p, s32 b);
extern void func_020eefe8(s32 a, s32 b, s32 c, s32 d);
extern void func_020e57f0(s32 a);
extern void func_0209edb4(s32 a);
extern u32 func_020ef42c(s32 a, s32 b);
extern void func_020ef408(s32 a, s32 b, u32 c);
extern void *func_020d9e50(s32 a, s32 b, u32 c, s32 d);
extern void func_020de528(s32 a, s32 b, s32 c);
extern s32 func_020ef450(s32 a);
extern void func_020dda8c(s32 a, s32 b, s32 c, s32 d, void *e);
extern void func_020de480(s32 a, s32 b);
extern void func_020de324(s32 a, s32 b, s32 c, s32 d, void *e);
extern void func_020eb9a8(s32 a, s32 b, s32 c, s32 d, s32 e);
extern s32 func_01ffdb08(s16 a);
extern s32 func_020448b0(s16 a);
extern s32 func_020280c8(s32 a);
extern void func_02094fe0(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_020e4cb8(void);
extern void func_020940ac(s32 a, s32 b, s32 c);
extern void func_02041d98(s32 a);
extern void func_02092e98(void);
extern void func_020931f8(s32 a, s32 b, s32 c, s32 d);
extern void func_02092e78(void);
extern void func_02094fb4(void);

void func_020ebefc(Self *self) {
    Sub *sub = &self->unk_a90;
    s32 n;
    s32 i;
    s32 changed;
    s32 id;
    void *str;
    Entry *e;

    switch (self->unk_28) {
        case 0:
            func_020fd568(&self->unk_2c);
            if (data_02154940->unk_36dc == 1) {
                u8 x          = data_0214b4a4.x;
                u8 y          = data_0214b4a4.y;
                self->unk_a3c = x;
                self->unk_a3e = y;
                self->unk_28  = 3;
                return;
            }
            if (data_02154940->unk_3684 == 0) {
                return;
            }
            n            = func_020ee9e0(2, data_0214b4a4.x, data_0214b4a4.y);
            self->unk_10 = -1;
            self->unk_14 = -1;
            self->unk_18 = -1;
            if ((data_0214b4a4.flags & 2) == 0) {
                return;
            }
            switch (n) {
                case 9:
                    self->unk_10 = 0;
                    self->unk_14 = 0;
                    break;
                case 10:
                    self->unk_10 = 1;
                    self->unk_14 = 0;
                    break;
                case 11:
                    self->unk_10 = 2;
                    self->unk_14 = 0;
                    break;
                case 6:
                    self->unk_10 = 0;
                    self->unk_14 = 1;
                    break;
                case 7:
                    self->unk_10 = 1;
                    self->unk_14 = 1;
                    break;
                case 8:
                    self->unk_10 = 2;
                    self->unk_14 = 1;
                    break;
                case 3:
                    self->unk_10 = 0;
                    self->unk_14 = 2;
                    break;
                case 4:
                    self->unk_10 = 1;
                    self->unk_14 = 2;
                    break;
                case 5:
                    self->unk_10 = 2;
                    self->unk_14 = 2;
                    break;
                case 12:
                    self->unk_18 = 0;
                    break;
                case 13:
                    self->unk_18 = 1;
                    break;
                case 14:
                    self->unk_18 = 2;
                    break;
            }
            if (self->unk_10 >= 0) {
                self->unk_0c = func_020fd534(&self->unk_2c, self->unk_10);
                if (self->unk_0c < 0) {
                    return;
                }
                n = func_020fd508(&self->unk_2c, self->unk_10);
                if (func_020ed018(self, n) == 0) {
                    return;
                }
                func_020eefe8(2, (u16) (n + data_02132920[self->unk_14]), 1, 1);
                func_020eefe8(2, (u16) (n + data_02132918[self->unk_14]), 1, 1);
                func_020eefe8(2, (u16) (n + data_02132910[self->unk_14]), 1, 1);
                self->unk_28 = 1;
                func_020e57f0(0);
                sub->unk_0c = self->unk_2c.unk_48;
            } else {
                if (self->unk_18 < 0) {
                    return;
                }
                self->unk_0c = func_020fd534(&self->unk_2c, self->unk_18);
                if (self->unk_0c < 0) {
                    return;
                }
                n = func_020fd508(&self->unk_2c, self->unk_18);
                func_0209edb4(24);
                func_020ef408(2, n + 12, func_020ef42c(2, 17));
                sub->unk_0c  = self->unk_2c.unk_48;
                self->unk_28 = 1;
                func_020e57f0(0);
            }
            break;
        case 1:
            self->unk_08++;
            if (self->unk_08 <= 10) {
                return;
            }
            if (self->unk_10 >= 0) {
                n = func_020fd508(&self->unk_2c, self->unk_10);
                func_020eefe8(2, (u16) (n + data_02132920[self->unk_14]), 0, 0);
                func_020eefe8(2, (u16) (n + data_02132918[self->unk_14]), 0, 0);
                func_020eefe8(2, (u16) (n + data_02132910[self->unk_14]), 0, 0);
                self->unk_08 = 0;
                self->unk_28 = 0;
                func_020e57f0(1);
            } else {
                if (self->unk_18 < 0) {
                    return;
                }
                n = func_020fd508(&self->unk_2c, self->unk_18);
                func_020ef408(2, n + 12, func_020ef42c(2, 18));
                self->unk_08 = 0;
                self->unk_28 = 2;
            }
            break;
        case 2:
            self->unk_08++;
            if (self->unk_08 <= 10) {
                return;
            }
            e   = &self->unk_94[self->unk_0c];
            str = func_020d9e50(2, 0, e->unk_06, 2);
            func_020de528(0, self->unk_20, 11);
            func_020dda8c(0, func_020ef450(2), self->unk_20, 11, str);
            str = func_020d9e50(2, 0, e->unk_06, 0);
            func_020de480(0, 24);
            func_020de324(0, func_020ef450(2), 24, 10, str);
            func_020eb9a8(5, 2, 83, e->unk_08, 11);
            self->unk_08 = 0;
            self->unk_28 = 4;
            break;
        case 3:
            if (data_02154940->unk_36e0 != 1) {
                return;
            }
            changed = 0;
            for (i = 0; i < 3; i++) {
                id = func_01ffdb08(i);
                if (id != 0 && func_020448b0(i) == 0) {
                    if (self->unk_960[i] != func_020280c8(id)) {
                        changed = 1;
                        break;
                    }
                }
            }
            if (changed) {
                self->unk_28 = 8;
                func_02094fe0(0, 1200, 0, 0, 0);
            } else {
                func_020e4cb8();
            }
            break;
        case 4:
            self->unk_1c += 32;
            func_020eefe8(2, 24, (s16) self->unk_1c, 0);
            func_020eefe8(2, 82, (s16) self->unk_1c, 0);
            func_020eefe8(2, 83, (s16) self->unk_1c, 0);
            if (self->unk_1c > 0) {
                self->unk_1c = 0;
                self->unk_28 = 5;
                func_020e57f0(1);
            }
            break;
        case 5:
            if (data_02154940->unk_36e0 != 1) {
                return;
            }
            func_020e57f0(0);
            self->unk_28 = 6;
            break;
        case 6:
            self->unk_1c -= 32;
            func_020eefe8(2, 24, (s16) self->unk_1c, 0);
            func_020eefe8(2, 82, (s16) self->unk_1c, 0);
            func_020eefe8(2, 83, (s16) self->unk_1c, 0);
            if (self->unk_1c < -255) {
                self->unk_1c = -255;
                self->unk_28 = 7;
            }
            break;
        case 7:
            func_020e57f0(1);
            self->unk_28 = 0;
            break;
        case 8:
            if (data_021534f4->unk_6c != 2) {
                return;
            }
            func_020940ac(0, 0, 0);
            for (i = 0; i < 3; i++) {
                func_02041d98((s8) i);
                func_020940ac(1, (u16) (s16) i, 0);
            }
            func_02092e98();
            func_020931f8(0, 0, 0, 1);
            for (i = 0; i < 3; i++) {
                func_020931f8(1, (u16) (s16) i, 0, 1);
            }
            func_02092e78();
            self->unk_28 = 9;
            func_02094fb4();
            break;
        case 9:
            if (data_021534f4->unk_a4 != 0) {
                func_020e4cb8();
            }
            break;
    }
}
