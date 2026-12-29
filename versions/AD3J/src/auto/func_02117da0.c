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
M2C_UNK func_0206d43c(void *, M2C_UNK);             /* extern */
M2C_UNK func_02118d1c(M2C_UNK, void *);             /* extern */
extern M2C_UNK func_02118724;
extern M2C_UNK func_02118bd0;
extern M2C_UNK func_02118d10;

void func_02117da0(Obj *arg0, M2C_UNK arg1) {
    func_0206d43c(arg0, 0x18);
    arg0->unk_1f4  = &func_02118bd0;
    arg0->unk_1f8  = &func_02118724;
    arg0->unk_1f0  = &func_02118d10;
    arg0->unk_214  = func_02003844(arg1, 4);
    *arg0->unk_214 = &data_02148274;
    func_02118d1c(0x14, arg0);
}
