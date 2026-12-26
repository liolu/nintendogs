/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0x214];
    void *unk_214;
} Obj;

void func_02081174(M2C_UNK, M2C_UNK);
void func_020a7460(M2C_UNK);

extern s32 *data_0215a02c;

void func_ov005_02163fc4(Obj *arg0) {
    s32 temp_r1;
    s32 var_r0;
    s32 var_r2;
    Unk1 *temp_r4;

    temp_r4 = (Unk1 *) (arg0->unk_214);
    func_020a7460((s32) arg0);
    temp_r1 = temp_r4->unk_04;
    if (temp_r1 == 0) {
        return;
    }
    if (data_0215a02c != NULL) {
        var_r2 = *data_0215a02c;
    } else {
        var_r2 = 0;
    }
    if (var_r2 == 0) {
        return;
    }
    if (data_0215a02c != NULL) {
        var_r0 = *data_0215a02c;
    } else {
        var_r0 = 0;
    }
    func_02081174(var_r0, temp_r1);
    temp_r4->unk_04 = 0;
}
