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

s32 *func_020038a8(M2C_UNK, M2C_UNK);               /* extern */
M2C_UNK func_020a7924(void *, M2C_UNK);             /* extern */
M2C_UNK func_02102f2c(M2C_UNK, void *);             /* extern */
s32 func_02102fd0(M2C_UNK);                         /* extern */
extern M2C_UNK func_020c38e4;
extern M2C_UNK func_020c3f1c;
extern M2C_UNK func_020c4234;

void func_020c4238(Obj *arg0, M2C_UNK arg1) {
    s32 *temp_r4;

    func_020a7924(arg0, 0x20);
    arg0->unk_1f4 = &func_020c3f1c;
    arg0->unk_1f8 = &func_020c38e4;
    arg0->unk_1f0 = &func_020c4234;
    arg0->unk_214     = func_020038a8(arg1, 0xC);
    temp_r4                            = arg0->unk_214;
    *temp_r4                           = func_02102fd0(0x1E);
    func_02102f2c(0x1E, arg0);
}
