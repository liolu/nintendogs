/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    u8 unk_04[0x10];
    M2C_UNK *unk_14;
} Unk1;

typedef struct {
    u8 unk_00[0x1f0];
    M2C_UNK *unk_1f0;
    M2C_UNK *unk_1f4;
    M2C_UNK *unk_1f8;
    u8 unk_1fc[0x14];
    M2C_UNK *unk_210;
    void *unk_214;
} Obj;

void *func_02003928(M2C_UNK, M2C_UNK);              /* extern */
M2C_UNK func_020be028(void *, M2C_UNK);             /* extern */
M2C_UNK func_020c499c(M2C_UNK, void *);             /* extern */
extern M2C_UNK func_020c23f4;
extern M2C_UNK func_020c2400;
extern M2C_UNK func_020c3bcc;
extern M2C_UNK func_020c3dfc;

void func_020c3f98(Obj *arg0, M2C_UNK arg1) {
    Unk1 *temp_r3;

    func_020be028(arg0, 0x2C);
    arg0->unk_1f4   = &func_020c3bcc;
    arg0->unk_1f8   = &func_020c2400;
    arg0->unk_1f0   = &func_020c3dfc;
    arg0->unk_210   = &func_020c23f4;
    arg0->unk_214   = func_02003928(arg1, 0x18);
    temp_r3         = (Unk1 *) (arg0->unk_214);
    temp_r3->unk_00 = 0;
    temp_r3->unk_14 = &data_021432cc;
    func_020c499c(0xC, arg0);
}
