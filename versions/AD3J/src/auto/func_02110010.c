/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xa0];
    u16 unk_a0;
    u8 unk_a2[0x56];
    s32 unk_f8;
} Obj;

M2C_UNK func_020755f0(void *, s32, void *, void *, s32, M2C_UNK *, s32, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
s32 func_02077454(u16, s32);                        /* extern */
extern M2C_UNK func_02110378;
extern M2C_UNK func_02110384;
extern M2C_UNK func_021103a0;
extern M2C_UNK func_021103d4;

void func_02110010(Obj *arg0) {
    func_020755f0(arg0, arg0->unk_f8, (u8 *) arg0 + 0xFC, (u8 *) arg0 + 0x108, func_02077454(arg0->unk_a0, arg0->unk_f8),
                  &func_021103d4, 0, &func_021103a0, &func_02110384, &func_02110378);
}
