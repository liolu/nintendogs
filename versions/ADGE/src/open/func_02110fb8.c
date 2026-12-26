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
extern void *data_0215a04c;
void func_02111b88(void *p, s32 v);
extern M2C_UNK (*data_02139cb4[])(M2C_UNK);
void func_02110fb8(void) {
    Obj *p = (Obj *) (data_0215a04c);
    Unk1 *q;

    func_02111b88(p, 0xE);
    p->unk_04 = 0xA;
    q                      = (Unk1 *) data_0215a04c;
    q->unk_20 |= 1;
    q->unk_20 |= 2;
    p->unk_1c = 0;
}
