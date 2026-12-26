/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
} Unk1;

typedef struct {
    u8 unk_00[0x88];
    s16 unk_88;
    u8 unk_8a[0x18a];
    void *unk_214;
} Obj;

void func_02081174(M2C_UNK, M2C_UNK);
void func_020a7460(M2C_UNK);

extern s32 *data_0215a02c;

void func_020f7be8(Obj *arg0) {
    s32 temp_r1;
    s32 var_r0;
    s32 var_r2;
    Unk1 *temp_r4;

    if (arg0->unk_88 == 0) {
        func_020a7460((s32) arg0);
        return;
    }
    temp_r4 = (Unk1 *) (arg0->unk_214);
    temp_r1 = temp_r4->unk_1c;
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
    temp_r4->unk_1c = 0;
}
