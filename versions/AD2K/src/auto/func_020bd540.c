/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x9c];
    s16 unk_9c;
    s16 unk_9e;
} Unk1;

typedef struct {
    u8 unk_00[0x20];
    s16 unk_20;
} Obj;

M2C_UNK func_020bd5bc(M2C_UNK);
M2C_UNK func_020be8ec(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);

s32 func_020bd540(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    Unk1 *var_r0;

    temp_r0 = func_020bd5bc(arg1);
    if ((temp_r0 < 0) || ((s32) ((Obj *) data_0215ca78)->unk_20 <= temp_r0)) {
        var_r0 = (Unk1 *) NULL;
    } else {
        var_r0 = (Unk1 *) (M2C_FIELD((data_0215ca78 + (temp_r0 * 4)), void **, 4));
    }
    if (var_r0 == NULL) {
        return -1;
    }
    var_r0->unk_9c = (s16) arg0;
    var_r0->unk_9e = 0;
    func_020be8ec((s32) var_r0, arg2, -1, -1);
    return temp_r0;
}
