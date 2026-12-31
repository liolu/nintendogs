/* compiler: 1.2/base */
#include "ctx.h"

typedef struct {
    s32 unk_00;
    s16 unk_04;
} Sub;

typedef struct {
    u8 pad_0[0x3c];
} Elem;

typedef struct {
    s32 unk_00;
    Elem unk_04[3];
    u8 unk_b8[0x20];
    u8 unk_d8[0x20];
    u8 unk_f8[0x20];
    u8 pad_118[0x990];
    Sub unk_aa8;
} Self;

void func_020f4020(void *p, s32 v);
s32 func_020f3e00(void *p);
s32 func_01ffdb08(s16 v);

void func_020eda84(Self *self) {
    s32 i;
    Sub *s = &self->unk_aa8;

    func_020f4020(self->unk_b8, 0);
    func_020f4020(self->unk_d8, 0);
    func_020f4020(self->unk_f8, 0);
    if (s->unk_04 >= 0) {
        return;
    }
    for (i = 0; i < 3; i++) {
        if (func_020f3e00(&self->unk_04[i]) != 0 && func_01ffdb08(i) != 0) {
            s->unk_04 = i;
        }
    }
}
