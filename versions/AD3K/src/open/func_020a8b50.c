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
extern void *data_0215ca3c;
void func_020a9720(void *p, s32 v);
extern M2C_UNK (*data_0213d92c[])(M2C_UNK);
void func_020a8b50(void) {
    Obj *p = (Obj *) (data_0215ca3c);
    Unk1 *q;

    func_020a9720(p, 0xE);
    p->unk_04 = 0xA;
    q         = (Unk1 *) data_0215ca3c;
    q->unk_20 |= 1;
    q->unk_20 |= 2;
    p->unk_1c = 0;
}
