/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xa0];
    u16 unk_a0;
    u8 unk_a2[0x56];
    s32 unk_f8;
} Obj;

M2C_UNK func_020755f0(void *, s32, M2C_UNK, M2C_UNK, s32, M2C_UNK *, M2C_UNK *, s32, M2C_UNK *, M2C_UNK *); /* extern */
s32 func_02077454(u16, s32);                        /* extern */
extern M2C_UNK func_02112fb0;
extern M2C_UNK func_02112fbc;
extern M2C_UNK func_02112fd0;
extern M2C_UNK func_02113034;

void func_02112df4(Obj *arg0) {
    func_020755f0(arg0, arg0->unk_f8, 0, 0, func_02077454(arg0->unk_a0, arg0->unk_f8), &func_02113034, &func_02112fd0, 0,
                  &func_02112fbc, &func_02112fb0);
}
