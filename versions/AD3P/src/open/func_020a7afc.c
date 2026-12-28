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
extern void *data_02159290;
void func_020a86cc(void *p, s32 v);
extern M2C_UNK (*data_0213b654[])(M2C_UNK);
void func_020a7afc(void) {
    Obj *p = (Obj *) (data_02159290);
    Unk1 *q;

    func_020a86cc(p, 0xE);
    p->unk_04 = 0xA;
    q         = (Unk1 *) data_02159290;
    q->unk_20 |= 1;
    q->unk_20 |= 2;
    p->unk_1c = 0;
}
