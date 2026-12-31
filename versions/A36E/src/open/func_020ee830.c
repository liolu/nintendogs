/* compiler: 1.2/base */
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

void func_020ee830(s32 arg0, u16 arg1) {
    Tab *t  = &data_02154940->unk_1660;
    Item *p = t->unk_00[arg0];
    s32 i;

    for (i = 0; i < 128; i++, p++) {
        p->unk_04 = arg1;
    }
}
