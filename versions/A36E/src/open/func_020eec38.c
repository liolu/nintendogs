/* compiler: 1.2/base -pragma "opt_common_subs off" */
#include "ctx.h"

typedef struct {
    u16 unk_00;
    u16 unk_02;
    u16 unk_04;
    s16 unk_06;
    s16 unk_08;
    s16 unk_0a;
    s16 unk_0c;
    u16 unk_0e;
} Item;

typedef struct {
    Item unk_00[4][128];
} Tab;

typedef struct {
    u8 pad_0[0x1660];
    Tab unk_1660;
} Obj;

extern Obj *data_02154940;

static inline void SetPos(s32 a, s32 n, s16 x, s16 y) {
    Item *p = &data_02154940->unk_1660.unk_00[a][n];

    p->unk_0a = x;
    p->unk_0c = y;
}

void func_020eec38(s32 arg0, u16 *arg1, s32 arg2, s32 arg3) {
    for (; *arg1 != 0xffff; arg1++) {
        SetPos(arg0, *arg1, arg2, arg3);
    }
}
