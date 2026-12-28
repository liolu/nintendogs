#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x94];
    s16 unk_94;
} Obj;
M2C_UNK func_020ada78(M2C_UNK);
M2C_UNK func_020adb64(M2C_UNK);
void func_020adcd8(M2C_UNK);
s32 func_020bd8f4(s32 arg0, Obj *arg1) {
    s32 v;
    s32 i;
    s32 result;

    result = 0;
    v      = func_020281a0(arg0);
    for (i = 0; i < 4; i++) {
        if (v > ((s16(*)[4]) data_02133188)[arg1->unk_94][i]) {
            result += 1 << i;
        }
    }
    return result;
}
