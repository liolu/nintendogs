/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xa0];
    u16 unk_a0;
    u8 unk_a2[0x56];
    s32 unk_f8;
} Obj;

s32 func_01ffdb08();                                /* extern */
s32 func_02033e08();                                /* extern */
M2C_UNK func_0210d2ec(void *, s32, void *, void *, s32, M2C_UNK *, s32, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_0210d570(void *, s32, void *, void *, s32, M2C_UNK *, s32, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
s32 func_0210f3d4(u16, s32);                        /* extern */
M2C_UNK func_0211fbe8(M2C_UNK);                     /* extern */
extern M2C_UNK func_02109dbc;
extern M2C_UNK func_02109e94;
extern M2C_UNK func_02109f24;
extern M2C_UNK func_02109fd4;

void func_02109590(Obj *arg0) {
    func_0211fbe8(-1);
    if ((func_01ffdb08() != 0) && (func_02033e08() != 0)) {
        func_0210d2ec(arg0, arg0->unk_f8, (u8 *) arg0 + 0xFC, (u8 *) arg0 + 0x108, func_0210f3d4(arg0->unk_a0, arg0->unk_f8),
                      &func_02109fd4, 0, &func_02109f24, &func_02109e94, &func_02109dbc);
        return;
    }
    func_0210d570(arg0, arg0->unk_f8, (u8 *) arg0 + 0xFC, (u8 *) arg0 + 0x108, func_0210f3d4(arg0->unk_a0, arg0->unk_f8),
                  &func_02109fd4, 0, &func_02109f24, &func_02109e94, &func_02109dbc);
}
