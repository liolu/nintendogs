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

s32 *func_02003928(M2C_UNK, M2C_UNK);               /* extern */
M2C_UNK func_020be028(void *, M2C_UNK);             /* extern */
M2C_UNK func_020f1548(M2C_UNK, void *);             /* extern */
s32 func_020f15ec(M2C_UNK);                         /* extern */
extern M2C_UNK func_020da078;
extern M2C_UNK func_020da6b0;
extern M2C_UNK func_020da9c8;

void func_020daab4(Obj *arg0, M2C_UNK arg1) {
    s32 *temp_r4;

    func_020be028(arg0, 0x1E);
    arg0->unk_1f4 = &func_020da6b0;
    arg0->unk_1f8 = &func_020da078;
    arg0->unk_1f0 = &func_020da9c8;
    arg0->unk_214 = func_02003928(arg1, 0xC);
    temp_r4       = arg0->unk_214;
    *temp_r4      = func_020f15ec(0x1C);
    func_020f1548(0x1C, arg0);
}
