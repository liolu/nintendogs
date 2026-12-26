/* compiler: 1.2/sp2p3  */
#include "m2c.h"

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
M2C_UNK func_02102f2c(M2C_UNK, void *);             /* extern */
extern M2C_UNK data_02149fa4;
extern M2C_UNK func_02102934;
extern M2C_UNK func_02102de0;
extern M2C_UNK func_02102f20;

void func_021026f0(Obj *arg0, M2C_UNK arg1) {
    func_020a7924(arg0, 4);
    arg0->unk_1f4   = &func_02102de0;
    arg0->unk_1f8   = &func_02102934;
    arg0->unk_1f0   = &func_02102f20;
    arg0->unk_214  = func_020038a8(arg1, 4);
    *arg0->unk_214 = &data_02149fa4;
    func_02102f2c(0, arg0);
}
