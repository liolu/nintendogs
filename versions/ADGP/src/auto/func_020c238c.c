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
M2C_UNK func_020c60e8(void *, s32, void *, void *, s32, M2C_UNK *, s32, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_020c636c(void *, s32, void *, void *, s32, M2C_UNK *, s32, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
s32 func_020c81d0(u16, s32);                        /* extern */
M2C_UNK func_020d9090(M2C_UNK);                     /* extern */
extern M2C_UNK func_020c2bb8;
extern M2C_UNK func_020c2c90;
extern M2C_UNK func_020c2d20;
extern M2C_UNK func_020c2dd0;

void func_020c238c(Obj *arg0) {
    func_020d9090(-1);
    if ((func_01ffdb08() != 0) && (func_02034208() != 0)) {
        func_020c60e8(arg0, arg0->unk_f8, (u8 *) arg0 + 0xFC, (u8 *) arg0 + 0x108, func_020c81d0(arg0->unk_a0, arg0->unk_f8),
                      &func_020c2dd0, 0, &func_020c2d20, &func_020c2c90, &func_020c2bb8);
        return;
    }
    func_020c636c(arg0, arg0->unk_f8, (u8 *) arg0 + 0xFC, (u8 *) arg0 + 0x108, func_020c81d0(arg0->unk_a0, arg0->unk_f8),
                  &func_020c2dd0, 0, &func_020c2d20, &func_020c2c90, &func_020c2bb8);
}
