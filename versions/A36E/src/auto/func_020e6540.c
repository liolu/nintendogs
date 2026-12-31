/* compiler: 1.2/base */
#include "ctx.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    s32 unk_0c;
    s32 unk_10;
} Sub;

typedef struct {
    s32 active;
    s32 count;
} Timer;

typedef struct {
    u8 pad_0[0x18];
    s32 unk_18;
    u8 pad_1c[0x224];
    s32 unk_240;
    s32 unk_244;
    s32 unk_248;
    s32 unk_24c;
    s32 unk_250;
    Timer unk_254;
    u8 pad_25c[0xc];
    Timer unk_268;
    s16 unk_270;
    s16 unk_272;
    s16 unk_274;
    u8 pad_276[0x7f6];
    Sub unk_a6c;
} Self;

typedef struct {
    s16 unk_00;
    s16 unk_02;
} Info;

typedef struct {
    s32 unk_00;
    Info *unk_04;
} Mgr;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    u8 pad_c[0x16c];
    u32 unk_178;
} Work;

extern Mgr *data_021538b8;
extern Work *data_02154a94;
void func_020e15fc(Self *self, s32 v);
void func_020e71d0(s32 v);
void func_020e152c(void);
void func_020e4d5c(s32 v);
void func_020e5e70(void);
void func_020e11e8(void);
void func_020e1278(void);
void func_020e7194(void);
void func_020e4e88(void);

static inline void Restart(Self *self) {
    if (self->unk_18 != 0) {
        self->unk_a6c.unk_10 = 1;
        self->unk_244        = 0;
    }
}

void func_020e6540(Self *self) {
    Timer *t1;
    Timer *t2;
    s32 n;
    Sub *s = &self->unk_a6c;

    self->unk_274 = (data_021538b8->unk_04->unk_02 + 59) / 60;
    if (self->unk_240 != 0 && self->unk_274 <= 0) {
        if (s->unk_00 == 3) {
            s->unk_10     = 23;
            self->unk_240 = 0;
        } else if (s->unk_00 == 1 || s->unk_00 == 2) {
            s->unk_10 = 5;
            func_020e71d0(3);
            func_020e152c();
            self->unk_240 = 0;
        }
    }
    t1 = &self->unk_268;
    if (t1->active != 0) {
        t1->count--;
        if (t1->count <= 0) {
            func_020e4d5c(3);
            t1->active = 0;
        }
    }
    t2 = &self->unk_254;
    if (t2->active != 0) {
        t2->count--;
        if (t2->count <= 0) {
            func_020e5e70();
            t2->active = 0;
        }
    }
    switch (s->unk_10) {
        case 1:
            n = self->unk_244++;
            if (n < 300) {
                return;
            }
            if (n < 600) {
                func_020e15fc(self, 21);
            } else if (n < 900) {
                func_020e15fc(self, 22);
            } else if (n < 1200) {
                func_020e15fc(self, 23);
            } else if (n < 1500) {
                func_020e15fc(self, 24);
            } else if (n < 1800) {
                func_020e15fc(self, 25);
            }
            break;
        case 2:
            func_020e15fc(self, 0);
            s->unk_10 = 3;
            break;
        case 3:
            func_020e15fc(self, 26);
            s->unk_10 = 4;
            break;
        case 4:
            Restart(self);
            break;
        case 5:
            func_020e15fc(self, 30);
            s->unk_10 = 7;
            break;
        case 6:
            if (s->unk_00 == 4) {
                s->unk_10 = 7;
                return;
            }
            if (s->unk_00 == 1) {
                func_020e15fc(self, 28);
            } else if (s->unk_00 == 2) {
                func_020e15fc(self, 36);
            }
            s->unk_10     = 7;
            self->unk_24c = 0;
            break;
        case 7:
            s->unk_00 = 4;
            break;
        case 8:
            func_020e15fc(self, 20);
            self->unk_240 = 1;
            s->unk_10     = 9;
            break;
        case 9:
            Restart(self);
            break;
        case 10:
            func_020e15fc(self, 27);
            s->unk_10 = 11;
            if (self->unk_270 < self->unk_272) {
                func_020e4d5c(2);
            }
            self->unk_270++;
            break;
        case 11:
            if (self->unk_18 == 0) {
                return;
            }
            if (self->unk_270 <= self->unk_272) {
                s->unk_10 = 12;
            } else {
                self->unk_a6c.unk_10 = 1;
                self->unk_244        = 0;
            }
            break;
        case 12:
            if (self->unk_274 >= 4) {
                func_020e15fc(self, 29);
            }
            self->unk_a6c.unk_10 = 1;
            self->unk_244        = 0;
            break;
        case 13:
            if (self->unk_18 == 0) {
                return;
            }
            func_020e15fc(self, 28);
            s->unk_10 = 7;
            break;
        case 14:
            func_020e15fc(self, 20);
            self->unk_240 = 1;
            Restart(self);
            break;
        case 15:
            func_020e15fc(self, 31);
            self->unk_248 = 0;
            s->unk_10     = 16;
            break;
        case 16:
            n = self->unk_248++;
            if (n >= data_02154a94->unk_178 * 60) {
                return;
            }
            if (n < 310) {
                return;
            }
            if (n < 610) {
                func_020e15fc(self, 32);
            } else if (n < 910) {
                func_020e15fc(self, 33);
            } else if (n < 1210) {
                func_020e15fc(self, 34);
            }
            break;
        case 17:
            func_020e15fc(self, 35);
            break;
        case 18:
            func_020e15fc(self, 36);
            s->unk_10 = 7;
            break;
        case 19:
            self->unk_240 = 1;
            func_020e15fc(self, 20);
            Restart(self);
            break;
        case 20:
            func_020e15fc(self, 37);
            s->unk_10 = 21;
            break;
        case 21:
            if (self->unk_18 == 0) {
                return;
            }
            if (self->unk_274 >= 4) {
                func_020e15fc(self, 29);
            }
            s->unk_10 = 22;
            break;
        case 23:
            self->unk_240 = 0;
            func_020e15fc(self, 38);
            func_020e71d0(3);
            func_020e11e8();
            s->unk_10 = 24;
            break;
        case 24:
            if (self->unk_18 == 0) {
                return;
            }
            s->unk_10     = 25;
            self->unk_250 = 90;
            func_020e1278();
            func_020e7194();
            break;
        case 25:
            if (self->unk_250 > 0) {
                self->unk_250--;
                return;
            }
            s->unk_10 = 26;
            func_020e4e88();
            break;
        case 26:
            if (data_02154a94->unk_00 == 10 && data_02154a94->unk_08 == 3) {
                func_020e15fc(self, 39);
            }
            break;
    }
}
