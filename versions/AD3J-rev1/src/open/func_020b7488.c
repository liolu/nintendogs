#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s16 unk_04;
} Obj;
s32 func_01ffda04(s32);
void *func_02003844(s32 arg0, s32 arg1);
void func_020d9c64(s32 arg0);
void func_020d9478(void *arg0);
void func_020d9b38(void);
void func_020da4bc(void);
void func_020a3a70(M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_020b7488(Obj *arg0) {
    s32 i;
    s32 found = 0;
    s32 best  = -1;

    for (i = 0; i < 3; i = (s16) (i + 1)) {
        if (func_01ffda04(i) != 0) {
            if (best < 0) {
                found = 1;
                best  = i;
            } else {
                found = 0;
            }
        }
    }
    if (found) {
        if (best >= 0) {
            arg0->unk_04 = best;
        }
    }
    return found;
}
