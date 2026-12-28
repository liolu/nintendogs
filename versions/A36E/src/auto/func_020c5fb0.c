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

M2C_UNK func_0210d570(void *, s32, void *, void *, s32, M2C_UNK *, s32, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
s32 func_0210f3d4(u16, s32);                        /* extern */
M2C_UNK func_0210fd58(void *, s32, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_020c6078(void *);                      /* extern */
extern M2C_UNK func_020c6148;
extern M2C_UNK func_020c6154;
extern M2C_UNK func_020c6170;
extern M2C_UNK func_020c61a4;

void func_020c5fb0(Obj *arg0) {
    Unk1 *temp_r3;

    temp_r3 = (Unk1 *) (*arg0->unk_214);
    func_0210fd58(arg0, temp_r3->unk_48, temp_r3->unk_4c, temp_r3->unk_50, temp_r3->unk_54, temp_r3->unk_58, 4);
    func_020c6078(arg0);
    func_0210d570(arg0, arg0->unk_f8, (u8 *) arg0 + 0xFC, (u8 *) arg0 + 0x108, func_0210f3d4(arg0->unk_a0, arg0->unk_f8),
                  &func_020c61a4, 0, &func_020c6170, &func_020c6154, &func_020c6148);
}
