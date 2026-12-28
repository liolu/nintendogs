/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x48];
    s32 unk_48;
    s32 unk_4c;
    s32 unk_50;
    s32 unk_54;
    s32 unk_58;
} Unk1;

typedef struct {
    u8 unk_00[0xa0];
    u16 unk_a0;
    u8 unk_a2[0x56];
    s32 unk_f8;
    u8 unk_fc[0x118];
    void **unk_214;
} Obj;

M2C_UNK func_0210fe58(void *, s32, void *, void *, s32, M2C_UNK *, s32, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
s32 func_02111cbc(u16, s32);                        /* extern */
M2C_UNK func_02112640(void *, s32, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_020dec70(void *);                      /* extern */
extern M2C_UNK func_020ded3c;
extern M2C_UNK func_020ded48;
extern M2C_UNK func_020ded64;
extern M2C_UNK func_020ded98;

void func_020deba8(Obj *arg0) {
    Unk1 *temp_r3;

    temp_r3 = (Unk1 *) (*arg0->unk_214);
    func_02112640(arg0, temp_r3->unk_48, temp_r3->unk_4c, temp_r3->unk_50, temp_r3->unk_54, temp_r3->unk_58, 4);
    func_020dec70(arg0);
    func_0210fe58(arg0, arg0->unk_f8, (u8 *) arg0 + 0xFC, (u8 *) arg0 + 0x108, func_02111cbc(arg0->unk_a0, arg0->unk_f8),
                  &func_020ded98, 0, &func_020ded64, &func_020ded48, &func_020ded3c);
}
