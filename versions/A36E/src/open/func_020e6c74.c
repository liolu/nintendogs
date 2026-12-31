/* compiler: 1.2/base */
#include "ctx.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    s32 unk_0c;
} Sub;

typedef struct {
    u8 pad_0[0x18];
    s32 unk_18;
    u8 pad_1c[0x214];
    s32 unk_230;
    u8 pad_234[0x8];
    s32 unk_23c;
    u8 pad_240[0x82c];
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

extern Mgr *data_021538b8;
void func_020e15fc(Self *self, s32 v);

void func_020e6c74(Self *self) {
    Sub *s = &self->unk_a6c;

    if (self->unk_18 == 0) {
        return;
    }
    if (self->unk_230 == 0 && data_021538b8->unk_04->unk_02 <= 0) {
        if (s->unk_0c == 14) {
            return;
        }
        if (s->unk_0c == 15) {
            return;
        }
        func_020e15fc(self, 14);
        return;
    }
    switch (s->unk_0c) {
        case 9:
            if ((u16) data_021538b8->unk_04->unk_02 != 0) {
                s->unk_0c = 13;
            } else if (self->unk_23c == 0) {
                self->unk_23c = 1;
                func_020e15fc(self, 12);
            }
            break;
        case 13:
            if ((u16) data_021538b8->unk_04->unk_02 == 0) {
                func_020e15fc(self, 14);
            }
            break;
        case 12:
            func_020e15fc(self, 14);
            break;
        case 10:
            func_020e15fc(self, 11);
            break;
        case 11:
            s->unk_0c     = 0;
            self->unk_230 = 0;
            break;
        default:
            s->unk_0c = 0;
            break;
        case 14:
            break;
    }
}
