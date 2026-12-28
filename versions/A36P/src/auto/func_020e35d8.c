/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    u8 unk_08[0x8];
    s32 unk_10;
} Unk2;

typedef struct {
    void *unk_00;
    u8 unk_04[0xc];
    s32 unk_10;
    s32 unk_14;
} Unk1;

typedef struct {
    u8 unk_00[0xb4];
    s32 unk_b4;
    u8 unk_b8[0x20];
    s32 unk_d8;
    u8 unk_dc[0x138];
    void *unk_214;
} Obj;

M2C_UNK func_020c7544(void *, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */

void func_020e35d8(Obj *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    Unk2 *temp_lr;
    Unk1 *temp_r4;

    temp_r4 = (Unk1 *) (arg0->unk_214);
    temp_lr = (Unk2 *) (temp_r4->unk_00);
    func_020c7544(arg0, arg1, arg2, temp_lr->unk_04, temp_lr->unk_10, 0);
    if ((s32) arg0->unk_b4 >= 0x148) {
        return;
    }
    temp_r4->unk_10 = 1;
    if ((s32) arg0->unk_d8 >= 0xE6A) {
        temp_r4->unk_14 = 1;
    }
}
