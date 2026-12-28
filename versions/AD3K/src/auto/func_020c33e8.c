/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xa0];
    u16 unk_a0;
    u8 unk_a2[0x56];
    s32 unk_f8;
} Obj;

s32 func_01ffd77c();                                /* extern */
s32 func_0202f2d8();                                /* extern */
M2C_UNK func_020c7144(void *, s32, void *, void *, s32, M2C_UNK *, s32, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_020c73c8(void *, s32, void *, void *, s32, M2C_UNK *, s32, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
s32 func_020c922c(u16, s32);                        /* extern */
M2C_UNK func_020da0dc(M2C_UNK);                     /* extern */
extern M2C_UNK func_020c3c14;
extern M2C_UNK func_020c3cec;
extern M2C_UNK func_020c3d7c;
extern M2C_UNK func_020c3e2c;

void func_020c33e8(Obj *arg0) {
    func_020da0dc(-1);
    if ((func_01ffd77c() != 0) && (func_0202f2d8() != 0)) {
        func_020c7144(arg0, arg0->unk_f8, (u8 *) arg0 + 0xFC, (u8 *) arg0 + 0x108, func_020c922c(arg0->unk_a0, arg0->unk_f8),
                      &func_020c3e2c, 0, &func_020c3d7c, &func_020c3cec, &func_020c3c14);
        return;
    }
    func_020c73c8(arg0, arg0->unk_f8, (u8 *) arg0 + 0xFC, (u8 *) arg0 + 0x108, func_020c922c(arg0->unk_a0, arg0->unk_f8),
                  &func_020c3e2c, 0, &func_020c3d7c, &func_020c3cec, &func_020c3c14);
}
