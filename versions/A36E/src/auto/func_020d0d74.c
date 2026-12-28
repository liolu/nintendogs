/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xa0];
    u16 unk_a0;
    u8 unk_a2[0x56];
    s32 unk_f8;
} Obj;

M2C_UNK func_0210d570(void *, s32, M2C_UNK, M2C_UNK, s32, M2C_UNK *, M2C_UNK *, s32, M2C_UNK *, M2C_UNK *); /* extern */
s32 func_0210f3d4(u16, s32);                        /* extern */
extern M2C_UNK func_020d0f30;
extern M2C_UNK func_020d0f3c;
extern M2C_UNK func_020d0f54;
extern M2C_UNK func_020d10ec;

void func_020d0d74(Obj *arg0) {
    func_0210d570(arg0, arg0->unk_f8, 0, 0, func_0210f3d4(arg0->unk_a0, arg0->unk_f8), &func_020d10ec, &func_020d0f54, 0,
                  &func_020d0f3c, &func_020d0f30);
}
