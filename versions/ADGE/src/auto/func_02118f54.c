/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    s16 unk_00;
    u8 unk_02[0xe];
    M2C_UNK *unk_10;
    M2C_UNK *unk_14;
    u8 unk_18[0x4];
    s16 unk_1c;
    s16 unk_1e;
    s16 unk_20;
    s16 unk_22;
    s32 unk_24;
} Obj;

void *func_020038a8(M2C_UNK, M2C_UNK);              /* extern */
M2C_UNK func_02114124();                            /* extern */
extern M2C_UNK func_02118fac;
extern M2C_UNK func_02119440;

void *func_02118f54(M2C_UNK arg0) {
    Obj *temp_r4;

    temp_r4 = (Obj *) func_020038a8(arg0, 0x28);
    func_02114124();
    temp_r4->unk_00         = 1;
    temp_r4->unk_10 = &func_02118fac;
    temp_r4->unk_14 = &func_02119440;
    temp_r4->unk_1c      = 0;
    temp_r4->unk_1e      = 0;
    temp_r4->unk_20      = 0;
    temp_r4->unk_22      = 0;
    temp_r4->unk_24      = 0;
    return temp_r4;
}
