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

M2C_UNK **func_020038b8(M2C_UNK, M2C_UNK);          /* extern */
M2C_UNK func_020bdd1c(void *, M2C_UNK);             /* extern */
M2C_UNK func_020f125c(M2C_UNK, void *);             /* extern */
extern M2C_UNK func_020f0c64;
extern M2C_UNK func_020f1110;
extern M2C_UNK func_020f1250;

void func_020f0110(Obj *arg0, M2C_UNK arg1) {
    func_020bdd1c(arg0, 0x1C);
    arg0->unk_1f4  = &func_020f1110;
    arg0->unk_1f8  = &func_020f0c64;
    arg0->unk_1f0  = &func_020f1250;
    arg0->unk_214  = func_020038b8(arg1, 4);
    *arg0->unk_214 = &data_0214593c;
    func_020f125c(0x18, arg0);
}
