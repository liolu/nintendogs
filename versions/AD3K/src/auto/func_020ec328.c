/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xa0];
    u16 unk_a0;
    u8 unk_a2[0x56];
    s32 unk_f8;
} Obj;

M2C_UNK func_020c73c8(void *, s32, M2C_UNK, M2C_UNK, s32, M2C_UNK *, M2C_UNK *, s32, M2C_UNK *, M2C_UNK *); /* extern */
s32 func_020c922c(u16, s32);                        /* extern */
extern M2C_UNK func_020ec4e4;
extern M2C_UNK func_020ec4f0;
extern M2C_UNK func_020ec504;
extern M2C_UNK func_020ec568;

void func_020ec328(Obj *arg0) {
    func_020c73c8(arg0, arg0->unk_f8, 0, 0, func_020c922c(arg0->unk_a0, arg0->unk_f8), &func_020ec568, &func_020ec504, 0,
                  &func_020ec4f0, &func_020ec4e4);
}
