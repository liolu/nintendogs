/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xa0];
    u16 unk_a0;
    u8 unk_a2[0x56];
    s32 unk_f8;
} Obj;

M2C_UNK func_020c636c(void *, s32, void *, void *, s32, M2C_UNK *, s32, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
s32 func_020c81d0(u16, s32);                        /* extern */
extern M2C_UNK func_020dadc8;
extern M2C_UNK func_020dadd4;
extern M2C_UNK func_020dadf0;
extern M2C_UNK func_020dae24;

void func_020daa50(Obj *arg0) {
    func_020c636c(arg0, arg0->unk_f8, (u8 *) arg0 + 0xFC, (u8 *) arg0 + 0x108, func_020c81d0(arg0->unk_a0, arg0->unk_f8),
                  &func_020dae24, 0, &func_020dadf0, &func_020dadd4, &func_020dadc8);
}
