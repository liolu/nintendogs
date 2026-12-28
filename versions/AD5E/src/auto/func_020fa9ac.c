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

M2C_UNK **func_020038a8(M2C_UNK, M2C_UNK);          /* extern */
M2C_UNK func_020a7924(void *, M2C_UNK);             /* extern */
M2C_UNK func_020fba10(M2C_UNK, void *);             /* extern */
extern M2C_UNK func_020fb418;
extern M2C_UNK func_020fb8c4;
extern M2C_UNK func_020fba04;

void func_020fa9ac(Obj *arg0, M2C_UNK arg1) {
    func_020a7924(arg0, 0x1A);
    arg0->unk_1f4  = &func_020fb8c4;
    arg0->unk_1f8  = &func_020fb418;
    arg0->unk_1f0  = &func_020fba04;
    arg0->unk_214  = func_020038a8(arg1, 4);
    *arg0->unk_214 = &data_021454ac;
    func_020fba10(0x16, arg0);
}
