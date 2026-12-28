/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xa6];
    s16 unk_a6;
    u8 unk_a8[0x148];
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
extern M2C_UNK func_020d6748;
extern M2C_UNK func_020d6a50;
extern M2C_UNK func_020d6ba4;

void func_020d6c24(Obj *arg0, M2C_UNK arg1) {
    s32 *temp_r4;

    func_02107ca4(arg0, 0x3A);
    arg0->unk_1f4 = &func_020d6a50;
    arg0->unk_1f8 = &func_020d6748;
    arg0->unk_1f0 = &func_020d6ba4;
    arg0->unk_214 = func_02003844(arg1, 4);
    temp_r4       = arg0->unk_214;
    *temp_r4      = func_020defa0(0x19);
    func_020deefc(0x19, arg0);
    arg0->unk_a6 = 2;
}
