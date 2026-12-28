/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x98];
    s16 unk_98;
} Unk2;

typedef struct {
    u8 unk_00[0x20];
    s16 unk_20;
} Unk1;

typedef struct {
    u8 unk_00[0x7a];
    s16 unk_7a;
} Obj;

M2C_UNK func_0209dc34(void);
void func_020a492c(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);

extern void *data_021577c0;
extern void *data_0215b894;

void func_020affd0(s32 arg0) {
    s16 temp_r2;
    s16 temp_r2_2;
    s32 temp_r0;
    Unk2 *var_r5;

    temp_r2 = ((Obj *) data_0215b894)->unk_7a;
    if (((s32) temp_r2 < 0) || ((s32) ((Unk1 *) data_021577c0)->unk_20 <= (s32) temp_r2)) {
        var_r5 = (Unk2 *) NULL;
    } else {
        var_r5 = (Unk2 *) (M2C_FIELD((data_021577c0 + (temp_r2 * 4)), void **, 4));
    }
    temp_r0 = func_0209dc34();
    if (var_r5 == NULL) {
        return;
    }
    if (temp_r0 == -1) {
        return;
    }
    temp_r2_2 = var_r5->unk_98;
    if (temp_r0 != temp_r2_2) {
        return;
    }
    func_020a492c(arg0, 0x12, (s32) temp_r2_2, 4);
}
