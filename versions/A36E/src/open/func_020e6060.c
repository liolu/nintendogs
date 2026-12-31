/* compiler: 1.2/base */
#include "ctx.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} Sub;

typedef struct {
    u8 pad_0[0xc];
    u8 unk_0c[0xa60];
    Sub unk_a6c;
} Self;

typedef struct {
    u8 pad_0[0xa8];
    s32 unk_a8;
} Obj;

extern Obj *data_02154940;
void func_020e15fc(Self *self);
void func_020e2d30(void *p);
void func_020e6c74(Self *self);
void func_020e6540(Self *self);

void func_020e6060(Self *self) {
    Sub *s = &self->unk_a6c;

    if (s->unk_08 != 0) {
        func_020e15fc(self);
        s->unk_08 = 0;
    }
    func_020e2d30(self->unk_0c);
    switch (data_02154940->unk_a8) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
            break;
        case 5:
            func_020e6c74(self);
            break;
        case 6:
            func_020e6540(self);
            break;
        case 7:
        case 8:
            break;
    }
}
