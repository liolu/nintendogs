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

M2C_UNK **func_02003928(M2C_UNK, M2C_UNK);          /* extern */
M2C_UNK func_02092c80(void *, M2C_UNK);             /* extern */
M2C_UNK func_02106bd0(M2C_UNK, void *);             /* extern */
extern M2C_UNK func_021065d8;
extern M2C_UNK func_02106a84;
extern M2C_UNK func_02106bc4;

void func_02105e24(Obj *arg0, M2C_UNK arg1) {
    func_02092c80(arg0, 0x14);
    arg0->unk_1f4  = &func_02106a84;
    arg0->unk_1f8  = &func_021065d8;
    arg0->unk_1f0  = &func_02106bc4;
    arg0->unk_214  = func_02003928(arg1, 4);
    *arg0->unk_214 = &data_0214b324;
    func_02106bd0(0x10, arg0);
}
