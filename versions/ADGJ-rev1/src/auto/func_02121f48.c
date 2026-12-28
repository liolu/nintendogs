/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x98];
    s16 unk_98;
    u8 unk_9a[0x17a];
    s32 *unk_214;
} Obj;

M2C_UNK func_01ffda04(M2C_UNK);
M2C_UNK func_02027c20(M2C_UNK);
M2C_UNK func_020defb4(M2C_UNK, M2C_UNK, M2C_UNK);

s32 func_02121f48(Obj *arg0) {
    s32 *temp_r4;
    s32 temp_r0;

    temp_r4 = arg0->unk_214;
    temp_r0 = func_01ffda04((s32) arg0->unk_98);
    if (*temp_r4 == 0) {
        *temp_r4 = func_020defb4(func_02027c20(temp_r0), 1, 0);
    }
    return *temp_r4;
}
