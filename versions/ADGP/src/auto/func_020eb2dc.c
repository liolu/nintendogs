/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xa0];
    u16 unk_a0;
    u8 unk_a2[0x56];
    s32 unk_f8;
} Obj;

M2C_UNK func_020c636c(void *, s32, M2C_UNK, M2C_UNK, s32, M2C_UNK *, M2C_UNK *, s32, M2C_UNK *, M2C_UNK *); /* extern */
s32 func_020c81d0(u16, s32);                        /* extern */
extern M2C_UNK func_020eb498;
extern M2C_UNK func_020eb4a4;
extern M2C_UNK func_020eb4b8;
extern M2C_UNK func_020eb51c;

void func_020eb2dc(Obj *arg0) {
    func_020c636c(arg0, arg0->unk_f8, 0, 0, func_020c81d0(arg0->unk_a0, arg0->unk_f8), &func_020eb51c, &func_020eb4b8, 0,
                  &func_020eb4a4, &func_020eb498);
}
