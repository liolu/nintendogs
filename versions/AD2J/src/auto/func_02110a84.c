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
M2C_UNK func_0206d43c(void *, M2C_UNK);             /* extern */
M2C_UNK func_02118d24(M2C_UNK, void *);             /* extern */
s32 func_02118dc8(M2C_UNK);                         /* extern */
extern M2C_UNK func_021105a8;
extern M2C_UNK func_021108b0;
extern M2C_UNK func_02110a04;

void func_02110a84(Obj *arg0, M2C_UNK arg1) {
    s32 *temp_r4;

    func_0206d43c(arg0, 0x3A);
    arg0->unk_1f4 = &func_021108b0;
    arg0->unk_1f8 = &func_021105a8;
    arg0->unk_1f0 = &func_02110a04;
    arg0->unk_214 = func_02003844(arg1, 4);
    temp_r4       = arg0->unk_214;
    *temp_r4      = func_02118dc8(0x19);
    func_02118d24(0x19, arg0);
    arg0->unk_a6 = 2;
}
