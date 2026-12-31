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

void func_020ee868(void) {
    s32 j;
    s32 i;

    for (i = 0; i < 4; i++) {
        Item *p = data_02154940->unk_1660.unk_00[i];
        for (j = 0; j < 128; j++, p++) {
            p->unk_06 = 0;
            p->unk_08 = 0;
            p->unk_0a = 0;
            p->unk_0c = 0;
        }
    }
}
