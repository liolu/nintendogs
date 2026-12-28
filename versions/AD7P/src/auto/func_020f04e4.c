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
M2C_UNK func_020be028(void *, M2C_UNK);             /* extern */
M2C_UNK func_020f1548(M2C_UNK, void *);             /* extern */
extern M2C_UNK func_020f0f50;
extern M2C_UNK func_020f13fc;
extern M2C_UNK func_020f153c;

void func_020f04e4(Obj *arg0, M2C_UNK arg1) {
    func_020be028(arg0, 0x1A);
    arg0->unk_1f4  = &func_020f13fc;
    arg0->unk_1f8  = &func_020f0f50;
    arg0->unk_1f0  = &func_020f153c;
    arg0->unk_214  = func_02003928(arg1, 4);
    *arg0->unk_214 = &data_02146024;
    func_020f1548(0x16, arg0);
}
