/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 pad_0[0x8a];
    s8 unk_8a;
} Obj;

M2C_UNK func_021016e8(M2C_UNK, M2C_UNK, M2C_UNK);

typedef struct {
    u8 pad_0[8];
    u8 d[6];
} Unk9;

static inline s32 Any(Unk9 *p) {
    s32 found = 0;
    s16 i;

    for (i = 0; i < 6; i++) {
        if (p->d[i] != 0) {
            found = 1;
            break;
        }
    }
    return found;
}

s32 func_02104140(Obj *arg0, s32 arg1, s32 arg2) {
    u32 temp_r4;
    u32 var_r5;

    temp_r4 = (s32) arg0 + 0x7F8;
    var_r5  = 0;
    if ((Any((Unk9 *) temp_r4) != 0) && (func_021016e8(temp_r4, arg1, arg2) == 0) && ((s32) arg0->unk_8a >= 3)) {
        var_r5 = 1;
    }
    return var_r5;
}
