/* compiler: 1.2/base */
#include "ctx.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
} Sub;

typedef struct {
    u8 pad_0[0xa6c];
    Sub unk_a6c;
} Self;

void func_020e6104(Self *self) {
    Sub *s = &self->unk_a6c;

    if (self->unk_a6c.unk_00 != 4) {
        s->unk_04 = self->unk_a6c.unk_00;
    }
}
