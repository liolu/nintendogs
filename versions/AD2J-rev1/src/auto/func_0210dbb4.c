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

void *func_02003844(M2C_UNK, M2C_UNK);              /* extern */
M2C_UNK func_02107ca4(void *, M2C_UNK);             /* extern */
M2C_UNK func_0210e46c(M2C_UNK, void *);             /* extern */
extern M2C_UNK func_0210c070;
extern M2C_UNK func_0210c07c;
extern M2C_UNK func_0210d6d8;
extern M2C_UNK func_0210d908;

void func_0210dbb4(Obj *arg0, M2C_UNK arg1) {
    Unk1 *temp_r3;

    func_02107ca4(arg0, 0x2A);
    arg0->unk_1f4   = &func_0210d6d8;
    arg0->unk_1f8   = &func_0210c07c;
    arg0->unk_1f0   = &func_0210d908;
    arg0->unk_210   = &func_0210c070;
    arg0->unk_214   = func_02003844(arg1, 0x18);
    temp_r3         = (Unk1 *) (arg0->unk_214);
    temp_r3->unk_00 = 0;
    temp_r3->unk_14 = &data_02148d6c;
    func_0210e46c(0xA, arg0);
}
