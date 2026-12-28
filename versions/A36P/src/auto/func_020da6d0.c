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

s32 *func_020038b8(M2C_UNK, M2C_UNK);               /* extern */
M2C_UNK func_020bdd1c(void *, M2C_UNK);             /* extern */
M2C_UNK func_020f125c(M2C_UNK, void *);             /* extern */
s32 func_020f1300(M2C_UNK);                         /* extern */
extern M2C_UNK func_020d9d7c;
extern M2C_UNK func_020da3b4;
extern M2C_UNK func_020da6cc;

void func_020da6d0(Obj *arg0, M2C_UNK arg1) {
    s32 *temp_r4;

    func_020bdd1c(arg0, 0x20);
    arg0->unk_1f4 = &func_020da3b4;
    arg0->unk_1f8 = &func_020d9d7c;
    arg0->unk_1f0 = &func_020da6cc;
    arg0->unk_214 = func_020038b8(arg1, 0xC);
    temp_r4       = arg0->unk_214;
    *temp_r4      = func_020f1300(0x1E);
    func_020f125c(0x1E, arg0);
}
