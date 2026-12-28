#include "m2c.h"

#include "globals.h"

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
extern void func_020d9a6c();
void func_020d8f84(void) {
    Obj *temp_r4;
    Unk1 *temp;

    temp_r4 = (Obj *) data_02159e9c;
    func_020d9a6c((M2C_UNK *) temp_r4, 0xD);
    temp_r4->unk_04 = 8;

    temp = (Unk1 *) data_02159e9c;
    temp->unk_20 |= 1;
    temp->unk_20 |= 2;

    temp = (Unk1 *) ((M2C_UNK *) ((s8 *) data_02159e9c + 0x20));
    temp->unk_14 |= 1;
    temp->unk_14 |= 2;

    temp = (Unk1 *) ((M2C_UNK *) ((s8 *) data_02159e9c + 0x20));
    temp->unk_28 |= 1;
    temp->unk_28 |= 2;

    temp_r4->unk_1c = 0;
}
