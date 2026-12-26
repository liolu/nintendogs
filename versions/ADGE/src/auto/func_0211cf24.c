/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x100];
    s16 unk_100;
} Unk2;

typedef struct {
    u8 unk_00[0xe];
    s16 unk_0e;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    s16 unk_04;
    u8 unk_06[0x6];
    s32 unk_0c;
    u8 unk_10[0x8];
    s32 unk_18;
    void *unk_1c;
    s32 unk_20;
} Obj;

M2C_UNK func_01ffdb08(M2C_UNK);
M2C_UNK func_02027f68(M2C_UNK, M2C_UNK);

extern void *data_0215a04c;
extern void *data_0215a064;

void func_0211cf24(Obj *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;

    if ((s32) arg0->unk_20 < 0) {
        arg0->unk_20 = func_02027f68(func_01ffdb08((s32) ((Unk1 *) data_0215a04c)->unk_0e), 7);
    }
    if (((Unk2 *) data_0215a064)->unk_100 != 7) {
        return;
    }
    temp_r0 = func_01ffdb08((s32) ((Unk1 *) data_0215a04c)->unk_0e);
    if (arg0->unk_1c != NULL) {
        temp_r0_2 = func_02027f68(temp_r0, 7);
        if ((s32) (s16) (temp_r0_2 - arg0->unk_20) > 0) {
            M2C_FIELD(arg0->unk_1c, s16 *, 4) = (s16) temp_r0_2;
        } else {
            M2C_FIELD(arg0->unk_1c, s16 *, 4) = 0;
        }
    }
    arg0->unk_04    = 1;
    arg0->unk_0c  = 1;
    arg0->unk_18 = 9;
}
