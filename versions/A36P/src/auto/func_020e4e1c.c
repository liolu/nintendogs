/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x10];
    s16 unk_10;
    u8 unk_12[0x6];
    s32 unk_18;
} Unk1;

typedef struct {
    u8 unk_00[0x1f0];
    M2C_UNK *unk_1f0;
    M2C_UNK *unk_1f4;
    M2C_UNK *unk_1f8;
    u8 unk_1fc[0x4];
    M2C_UNK *unk_200;
    u8 unk_204[0x10];
    void *unk_214;
} Obj;

void *func_020038b8(M2C_UNK, M2C_UNK);              /* extern */
M2C_UNK func_020bdd1c(void *, M2C_UNK);             /* extern */
extern M2C_UNK func_020e39d4;
extern M2C_UNK func_020e3a20;
extern M2C_UNK func_020e4c34;
extern M2C_UNK func_020e4e10;

void func_020e4e1c(Obj *arg0, M2C_UNK arg1) {
    s32 var_r0;
    Unk1 *temp_r1;

    func_020bdd1c(arg0, 0x31);
    arg0->unk_1f4 = &func_020e4c34;
    arg0->unk_1f8 = &func_020e3a20;
    arg0->unk_1f0 = &func_020e4e10;
    arg0->unk_200 = &func_020e39d4;
    arg0->unk_214 = func_020038b8(arg1, 0x1C);
    temp_r1       = (Unk1 *) (arg0->unk_214);
    if (temp_r1 == NULL) {
        return;
    }
    if (data_0215be34 != NULL) {
        var_r0 = *data_0215be34;
    } else {
        var_r0 = 0;
    }
    temp_r1->unk_18 = var_r0;
    temp_r1->unk_10 = 0;
}
