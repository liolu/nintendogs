#include "m2c.h"

typedef struct {
    u8 unk_00[0x14];
    u16 unk_14;
    u8 unk_16[0xa];
    u16 unk_20;
    u8 unk_22[0x6];
    u16 unk_28;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
    u8 unk_06[0x16];
    u16 unk_1c;
} Obj;
extern void *data_0215a04c;
extern void func_02111b88();
void func_021110a0(void) {
    Obj *temp_r4;
    Unk1 *temp;

    temp_r4 = (Obj *) data_0215a04c;
    func_02111b88((M2C_UNK *) temp_r4, 0xD);
    temp_r4->unk_04 = 8;

    temp = (Unk1 *) data_0215a04c;
    temp->unk_20 |= 1;
    temp->unk_20 |= 2;

    temp = (Unk1 *) ((M2C_UNK *) ((s8 *) data_0215a04c + 0x20));
    temp->unk_14 |= 1;
    temp->unk_14 |= 2;

    temp = (Unk1 *) ((M2C_UNK *) ((s8 *) data_0215a04c + 0x20));
    temp->unk_28 |= 1;
    temp->unk_28 |= 2;

    temp_r4->unk_1c = 0;
}
