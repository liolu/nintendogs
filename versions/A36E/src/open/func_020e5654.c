/* compiler: 1.2/base */
#include "ctx.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    s32 unk_0c;
} Sub;

typedef struct {
    u8 pad_0[0xa8];
    s32 unk_a8;
    u8 pad_ac[0xa98];
    Sub unk_b44;
} Obj;

extern Obj *data_02154940;
void func_020eaac4(s32 a);
void func_020eaab0(s32 a);
void func_020db26c(s32 a);

static inline s32 GetKind(s32 x) {
    s32 r = 2;

    if (x <= 8) {
        r = 0;
    } else if (x <= 11) {
        r = 1;
    }
    return r;
}

void func_020e5654(s32 arg0, s32 arg1, s32 arg2) {
    Sub *s = &data_02154940->unk_b44;

    s->unk_0c = arg2;
    s->unk_08 = arg1;
    func_020eaac4(GetKind(arg0));
    switch (data_02154940->unk_a8) {
        case 0:
        case 4:
        case 9:
        case 10:
        case 14:
            func_020eaab0(0);
            func_020db26c(38);
            break;
    }
}
