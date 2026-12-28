#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x2e];
    s16 unk_2e;
} Obj;
M2C_UNK func_02095524(M2C_UNK);
M2C_UNK func_02095610(M2C_UNK);
void func_02095784(M2C_UNK);
void func_020a3174(Obj *arg0) {
    switch (arg0->unk_2e) {
        case 0:
            func_02095610((s32) arg0);
            return;
        case 1:
        case 2:
        case 3:
            break;
        case 4:
            if (func_02095524((s32) arg0) == 0) {
                return;
            }
            func_02095784((s32) arg0);
            return;
    }
}
