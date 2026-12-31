/* compiler: 1.2/base */
#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    u16 unk_04;
    u16 unk_06;
    u16 unk_08;
    u16 unk_0a;
    u16 unk_0c;
    u16 unk_0e;
} Ent;

typedef struct {
    u8 pad_0[0x2840];
    Ent e[4][0x80];
} Big;

void func_0211292c(void) {
    int i;
    Ent *base = (Ent *) ((u8 *) data_0215bd78 + 0x2840);
    Ent *p    = base + 0x100;
    for (i = 0; i < 0x80; i++, p++) {
        p->unk_00 = 0;
        p->unk_06 = 0;
        p->unk_08 = 0;
        p->unk_0a = 0;
        p->unk_0c = 0;
        p->unk_04 = 0;
    }
}
