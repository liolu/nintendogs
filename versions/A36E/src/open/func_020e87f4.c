/* compiler: 1.2/base */
#include "ctx.h"

typedef struct {
    s16 unk_00;
    s16 unk_02;
} Pair;

typedef struct {
    s32 unk_00;
} Sub;

typedef struct {
    s32 unk_00;
    u8 pad_4[0x2e];
    u16 unk_32;
    u8 pad_34[0x4];
    Pair unk_38[10];
    u8 pad_60[0x826];
    u16 unk_886;
    u8 pad_888[0x1f8];
    Sub unk_a80;
} Self;

typedef struct {
    u8 pad_0[0x3684];
    s32 unk_3684;
} Obj;

typedef struct {
    u8 x;
    u8 y;
    u16 flags;
} Touch;

extern Obj *data_02154940;
extern Touch data_0214b4a4;
void func_020e982c(Self *self, s32 a, s32 b);
void func_020eee24(s32 a, s32 b, s32 c);
void func_020e8974(Self *self, s32 x, s32 y);
void func_020e910c(Self *self, s32 x, s32 y);
void func_020e8dbc(Self *self, s32 x, s32 y);

void func_020e87f4(Self *self) {
    Pair *p;
    s32 i;
    Sub *s;
    u8 x;
    u8 y;
    u16 flags;

    for (i = 0, p = self->unk_38; i < 10; i++, p++) {
        if (p->unk_02 > 0) {
            p->unk_02--;
            if (p->unk_02 == 0) {
                func_020e982c(self, p->unk_00, 0);
            }
        }
    }
    func_020eee24(2, 14, self->unk_886 < 30);
    self->unk_886++;
    if (self->unk_886 >= 60) {
        self->unk_886 = 0;
    }
    if (self->unk_32 != 0) {
        self->unk_32--;
        return;
    }
    if (data_02154940->unk_3684 == 0) {
        return;
    }
    if (self->unk_00 != 1) {
        return;
    }
    s     = &self->unk_a80;
    x     = data_0214b4a4.x;
    y     = data_0214b4a4.y;
    flags = data_0214b4a4.flags;
    if ((flags & 2) == 0) {
        return;
    }
    switch (s->unk_00) {
        case 0:
        case 1:
        case 2:
            func_020e8974(self, x, y);
            break;
        case 3:
        case 4:
            func_020e910c(self, x, y);
            break;
        case 5:
        case 6:
        case 7:
            func_020e8dbc(self, x, y);
            break;
    }
}
