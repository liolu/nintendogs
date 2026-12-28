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
extern void *data_02153708;
void func_02090508(void *p, s32 v);
extern M2C_UNK (*data_021385a8[])(M2C_UNK);
void func_0208f938(void) {
    Obj *p = (Obj *) (data_02153708);
    Unk1 *q;

    func_02090508(p, 0xE);
    p->unk_04 = 0xA;
    q         = (Unk1 *) data_02153708;
    q->unk_20 |= 1;
    q->unk_20 |= 2;
    p->unk_1c = 0;
}
