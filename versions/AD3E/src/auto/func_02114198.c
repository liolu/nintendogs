/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xa0];
    u16 unk_a0;
    u8 unk_a2[0x56];
    s32 unk_f8;
} Obj;

M2C_UNK func_020aff08(void *, s32, M2C_UNK, M2C_UNK, s32, M2C_UNK *, M2C_UNK *, s32, M2C_UNK *, M2C_UNK *); /* extern */
s32 func_020b1d6c(u16, s32);                        /* extern */
extern M2C_UNK func_02114354;
extern M2C_UNK func_02114360;
extern M2C_UNK func_02114374;
extern M2C_UNK func_021143d8;

void func_02114198(Obj *arg0) {
    func_020aff08(arg0, arg0->unk_f8, 0, 0, func_020b1d6c(arg0->unk_a0, arg0->unk_f8), &func_021143d8, &func_02114374, 0,
                  &func_02114360, &func_02114354);
}
