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

void *func_020038a8(M2C_UNK, M2C_UNK);              /* extern */
M2C_UNK func_02104f8c(void *, M2C_UNK);             /* extern */
extern M2C_UNK func_020c1320;
extern M2C_UNK func_020c136c;
extern M2C_UNK func_020c2580;
extern M2C_UNK func_020c275c;

void func_020c2768(Obj *arg0, M2C_UNK arg1) {
    s32 var_r0;
    Unk1 *temp_r1;

    func_02104f8c(arg0, 0x31);
    arg0->unk_1f4 = &func_020c2580;
    arg0->unk_1f8 = &func_020c136c;
    arg0->unk_1f0 = &func_020c275c;
    arg0->unk_200 = &func_020c1320;
    arg0->unk_214 = func_020038a8(arg1, 0x1C);
    temp_r1       = (Unk1 *) (arg0->unk_214);
    if (temp_r1 == NULL) {
        return;
    }
    if (data_0215492c != NULL) {
        var_r0 = *data_0215492c;
    } else {
        var_r0 = 0;
    }
    temp_r1->unk_18 = var_r0;
    temp_r1->unk_10 = 0;
}
