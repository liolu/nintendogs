/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xa0];
    u16 unk_a0;
    u8 unk_a2[0x56];
    s32 unk_f8;
} Obj;

M2C_UNK func_0209b264(void *, s32, void *, void *, s32, M2C_UNK *, s32, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
s32 func_0209d0c8(u16, s32);                        /* extern */
extern M2C_UNK func_02106a10;
extern M2C_UNK func_02106a1c;
extern M2C_UNK func_02106a38;
extern M2C_UNK func_02106a6c;

void func_021066ac(Obj *arg0) {
    func_0209b264(arg0, arg0->unk_f8, (u8 *) arg0 + 0xFC, (u8 *) arg0 + 0x108, func_0209d0c8(arg0->unk_a0, arg0->unk_f8),
                  &func_02106a6c, 0, &func_02106a38, &func_02106a1c, &func_02106a10);
}
