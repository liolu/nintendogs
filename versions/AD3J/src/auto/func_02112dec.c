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
extern M2C_UNK func_02112fa8;
extern M2C_UNK func_02112fb4;
extern M2C_UNK func_02112fc8;
extern M2C_UNK func_0211302c;

void func_02112dec(Obj *arg0) {
    func_020755f0(arg0, arg0->unk_f8, 0, 0, func_02077454(arg0->unk_a0, arg0->unk_f8), &func_0211302c, &func_02112fc8, 0,
                  &func_02112fb4, &func_02112fa8);
}
