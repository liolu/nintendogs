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
extern M2C_UNK func_020c8d78;
extern M2C_UNK func_020c8d84;
extern M2C_UNK func_020c8d98;
extern M2C_UNK func_020c8dfc;

void func_020c8bbc(Obj *arg0) {
    func_0210d570(arg0, arg0->unk_f8, 0, 0, func_0210f3d4(arg0->unk_a0, arg0->unk_f8), &func_020c8dfc, &func_020c8d98, 0,
                  &func_020c8d84, &func_020c8d78);
}
