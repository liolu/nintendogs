/* compiler: 1.2/base */
#include "ctx.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s16 unk_08;
    s16 unk_0a;
    s16 unk_0c;
} Sub;

typedef struct {
    u8 pad_0[0xb664];
    Sub unk_b664;
} Obj;

extern Obj *data_02154940;
void func_020d9acc(s32 a, s32 b, s32 c);

void func_020ee2bc(s32 arg0, s32 arg1, s32 arg2) {
    Sub *s = &data_02154940->unk_b664;

    s->unk_04 = 2;
    s->unk_08 = arg0;
    s->unk_0a = arg1;
    s->unk_0c = arg2;
    func_020d9acc(2, 8, 1);
}
