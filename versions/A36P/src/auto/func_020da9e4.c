/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xa0];
    u16 unk_a0;
    u8 unk_a2[0x56];
    s32 unk_f8;
} Obj;

M2C_UNK func_020c6300(void *, s32, void *, void *, s32, M2C_UNK *, s32, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
s32 func_020c8164(u16, s32);                        /* extern */
extern M2C_UNK func_020dad5c;
extern M2C_UNK func_020dad68;
extern M2C_UNK func_020dad84;
extern M2C_UNK func_020dadb8;

void func_020da9e4(Obj *arg0) {
    func_020c6300(arg0, arg0->unk_f8, (u8 *) arg0 + 0xFC, (u8 *) arg0 + 0x108, func_020c8164(arg0->unk_a0, arg0->unk_f8),
                  &func_020dadb8, 0, &func_020dad84, &func_020dad68, &func_020dad5c);
}
