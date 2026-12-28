/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x1f0];
    M2C_UNK *unk_1f0;
    M2C_UNK *unk_1f4;
    M2C_UNK *unk_1f8;
    u8 unk_1fc[0x18];
    s32 *unk_214;
} Obj;

s32 *func_02003844(M2C_UNK, M2C_UNK);               /* extern */
M2C_UNK func_02107ca4(void *, M2C_UNK);             /* extern */
M2C_UNK func_020deefc(M2C_UNK, void *);             /* extern */
s32 func_020defa0(M2C_UNK);                         /* extern */
extern M2C_UNK func_02123208;
extern M2C_UNK func_02123840;
extern M2C_UNK func_02123b38;

void func_02123b3c(Obj *arg0, M2C_UNK arg1) {
    s32 *temp_r4;

    func_02107ca4(arg0, 0x20);
    arg0->unk_1f4 = &func_02123840;
    arg0->unk_1f8 = &func_02123208;
    arg0->unk_1f0 = &func_02123b38;
    arg0->unk_214 = func_02003844(arg1, 0xC);
    temp_r4       = arg0->unk_214;
    *temp_r4      = func_020defa0(0x1E);
    func_020deefc(0x1E, arg0);
}
