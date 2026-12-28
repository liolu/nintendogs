#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s16 unk_04;
} Obj;
s32 func_01ffdb08(s32);
void *func_020038b8(s32 arg0, s32 arg1);
void func_020ebfb4(s32 arg0);
void func_020eb7c8(void *arg0);
void func_020ebe88(void);
void func_020ec824(void);
void func_020fc5f0(M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_02110fb0(Obj *arg0) {
    s32 i;
    s32 found = 0;
    s32 best  = -1;

    for (i = 0; i < 3; i = (s16) (i + 1)) {
        if (func_01ffdb08(i) != 0) {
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
