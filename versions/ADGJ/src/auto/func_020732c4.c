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
M2C_UNK func_0206d43c(void *, M2C_UNK);             /* extern */
M2C_UNK func_02073c04(M2C_UNK, void *);             /* extern */
extern M2C_UNK func_02071808;
extern M2C_UNK func_02071814;
extern M2C_UNK func_02072e70;
extern M2C_UNK func_020730a0;

void func_020732c4(Obj *arg0, M2C_UNK arg1) {
    Unk1 *temp_r3;

    func_0206d43c(arg0, 0x2B);
    arg0->unk_1f4   = &func_02072e70;
    arg0->unk_1f8   = &func_02071814;
    arg0->unk_1f0   = &func_020730a0;
    arg0->unk_210   = &func_02071808;
    arg0->unk_214   = func_02003844(arg1, 0x18);
    temp_r3         = (Unk1 *) (arg0->unk_214);
    temp_r3->unk_00 = 0;
    temp_r3->unk_14 = &data_0213a6f8;
    func_02073c04(0xB, arg0);
}
