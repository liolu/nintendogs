#include "m2c.h"

typedef struct {
    u8 unk_00[0x20];
    u16 unk_20;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
    u8 unk_06[0x16];
    u16 unk_1c;
} Obj;
extern void *data_0215b87c;
void func_020c5758(void *p, s32 v);
extern M2C_UNK (*data_0213bdf4[])(M2C_UNK);
void func_020c4b88(void) {
    Obj *p = (Obj *) (data_0215b87c);
    Unk1 *q;

    func_020c5758(p, 0xE);
    p->unk_04 = 0xA;
    q         = (Unk1 *) data_0215b87c;
    q->unk_20 |= 1;
    q->unk_20 |= 2;
    p->unk_1c = 0;
}
