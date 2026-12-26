#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    u32 unk_04;
} Unk2;

typedef struct {
    u8 unk_00[0x4];
    s16 unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0xb8];
    s32 unk_b8;
} Obj;
extern void *data_02159e70;
void func_020e15dc(void) {
    Obj *p = (Obj *) (data_02159e70);
    Unk1 *q;
    Unk2 *r;

    if (p->unk_b8 != 0xD) {
        return;
    }
    q                = (Unk1 *) ((u8 *) p + 0x1D48);
    *(u32 *) (u8 *) q       = 1;
    q->unk_04 = -1;
    p                = (Obj *) data_02159e70;
    r                = (Unk2 *) ((u8 *) p + 0x5028);
    if (*(u32 *) (u8 *) r != 0) {
        r->unk_04 = 1;
    }
}
