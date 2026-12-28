/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xa0];
    u16 unk_a0;
    u8 unk_a2[0x56];
    s32 unk_f8;
} Obj;

s32 func_01ffdb08();                                /* extern */
s32 func_02034278();                                /* extern */
M2C_UNK func_020c6388(void *, s32, void *, void *, s32, M2C_UNK *, s32, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_020c660c(void *, s32, void *, void *, s32, M2C_UNK *, s32, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
s32 func_020c8470(u16, s32);                        /* extern */
M2C_UNK func_020d9320(M2C_UNK);                     /* extern */
extern M2C_UNK func_020c2e58;
extern M2C_UNK func_020c2f30;
extern M2C_UNK func_020c2fc0;
extern M2C_UNK func_020c3070;

void func_020c262c(Obj *arg0) {
    func_020d9320(-1);
    if ((func_01ffdb08() != 0) && (func_02034278() != 0)) {
        func_020c6388(arg0, arg0->unk_f8, (u8 *) arg0 + 0xFC, (u8 *) arg0 + 0x108, func_020c8470(arg0->unk_a0, arg0->unk_f8),
                      &func_020c3070, 0, &func_020c2fc0, &func_020c2f30, &func_020c2e58);
        return;
    }
    func_020c660c(arg0, arg0->unk_f8, (u8 *) arg0 + 0xFC, (u8 *) arg0 + 0x108, func_020c8470(arg0->unk_a0, arg0->unk_f8),
                  &func_020c3070, 0, &func_020c2fc0, &func_020c2f30, &func_020c2e58);
}
