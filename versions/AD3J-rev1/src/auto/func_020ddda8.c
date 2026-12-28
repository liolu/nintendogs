/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1f0];
    M2C_UNK *unk_1f0;
    M2C_UNK *unk_1f4;
    M2C_UNK *unk_1f8;
    u8 unk_1fc[0x18];
    M2C_UNK **unk_214;
} Obj;

M2C_UNK **func_02003844(M2C_UNK, M2C_UNK);          /* extern */
M2C_UNK func_02107c9c(void *, M2C_UNK);             /* extern */
M2C_UNK func_020deef4(M2C_UNK, void *);             /* extern */
extern M2C_UNK func_020de8fc;
extern M2C_UNK func_020deda8;
extern M2C_UNK func_020deee8;

void func_020ddda8(Obj *arg0, M2C_UNK arg1) {
    func_02107c9c(arg0, 0x1C);
    arg0->unk_1f4  = &func_020deda8;
    arg0->unk_1f8  = &func_020de8fc;
    arg0->unk_1f0  = &func_020deee8;
    arg0->unk_214  = func_02003844(arg1, 4);
    *arg0->unk_214 = &data_021460e4;
    func_020deef4(0x18, arg0);
}
