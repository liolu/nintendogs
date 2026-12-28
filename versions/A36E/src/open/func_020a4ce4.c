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
extern void *data_021538c0;
void func_020a594c(void *p, s32 v);
extern M2C_UNK (*data_021382d4[])(M2C_UNK);
void func_020a4ce4(void) {
    Obj *p = (Obj *) (data_021538c0);
    Unk1 *q;

    func_020a594c(p, 0xE);
    p->unk_04 = 0xA;
    q         = (Unk1 *) data_021538c0;
    q->unk_20 |= 1;
    q->unk_20 |= 2;
    p->unk_1c = 0;
}
