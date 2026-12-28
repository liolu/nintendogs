#include "m2c.h"

typedef struct {
    u8 unk_00[0x9e8];
    s32 unk_9e8;
} Obj;
M2C_UNK func_0201f13c(M2C_UNK arg0, M2C_UNK arg1);
s64 func_0207c550();
void func_0207c5e0();
s32 func_02094630();
void func_0209464c();
void func_020941d4();
s32 func_01ffd77c(s32);
void *func_020869ec(s32 arg0, s32 arg1);
void func_020ed000(s32 arg0);
void func_020ec814(void *arg0);
void func_020eced4(void);
void func_020ed870(void);
M2C_UNK func_0201f1b0(Obj *arg0, s16 arg1) {
    M2C_UNK var_r1;

    if ((arg1 < 0) || (arg1 >= 0x14)) {
        var_r1 = 0;
    } else {
        var_r1 = arg0->unk_9e8 + 0x90 + (arg1 * 0x3C);
    }
    return func_0201f13c((M2C_UNK) arg0, var_r1);
}
