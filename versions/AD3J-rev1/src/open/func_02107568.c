#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x94];
    s16 unk_94;
} Obj;
M2C_UNK func_02095524(M2C_UNK);
M2C_UNK func_02095610(M2C_UNK);
void func_02095784(M2C_UNK);
s32 func_02107568(s32 arg0, Obj *arg1) {
    s32 v;
    s32 i;
    s32 result;

    result = 0;
    v      = func_020280f8(arg0);
    for (i = 0; i < 4; i++) {
        if (v > ((s16(*)[4]) data_021333e8)[arg1->unk_94][i]) {
            result += 1 << i;
        }
    }
    return result;
}
