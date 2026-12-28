/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xa0];
    u16 unk_a0;
    u8 unk_a2[0x56];
    s32 unk_f8;
} Obj;

s32 func_01ffdb08();                                /* extern */
s32 func_02034208();                                /* extern */
M2C_UNK func_020c607c(void *, s32, void *, void *, s32, M2C_UNK *, s32, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_020c6300(void *, s32, void *, void *, s32, M2C_UNK *, s32, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
s32 func_020c8164(u16, s32);                        /* extern */
M2C_UNK func_020d9024(M2C_UNK);                     /* extern */
extern M2C_UNK func_020c2b4c;
extern M2C_UNK func_020c2c24;
extern M2C_UNK func_020c2cb4;
extern M2C_UNK func_020c2d64;

void func_020c2320(Obj *arg0) {
    func_020d9024(-1);
    if ((func_01ffdb08() != 0) && (func_02034208() != 0)) {
        func_020c607c(arg0, arg0->unk_f8, (u8 *) arg0 + 0xFC, (u8 *) arg0 + 0x108, func_020c8164(arg0->unk_a0, arg0->unk_f8),
                      &func_020c2d64, 0, &func_020c2cb4, &func_020c2c24, &func_020c2b4c);
        return;
    }
    func_020c6300(arg0, arg0->unk_f8, (u8 *) arg0 + 0xFC, (u8 *) arg0 + 0x108, func_020c8164(arg0->unk_a0, arg0->unk_f8),
                  &func_020c2d64, 0, &func_020c2cb4, &func_020c2c24, &func_020c2b4c);
}
