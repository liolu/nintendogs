#include "m2c.h"

typedef struct {
    u8 unk_00[0x9e8];
    s32 unk_9e8;
} Obj;
M2C_UNK func_0202406c(M2C_UNK arg0, M2C_UNK arg1);
s64 func_02081268();
void func_020812f8();
s32 func_020934d8();
void func_020934f4();
void func_0209307c();
s32 func_01ffdb08(s32);
void *func_020038b8(s32 arg0, s32 arg1);
void func_020ebfb4(s32 arg0);
void func_020eb7c8(void *arg0);
void func_020ebe88(void);
void func_020ec824(void);
M2C_UNK func_020240e0(Obj *arg0, s16 arg1) {
    M2C_UNK var_r1;

    if ((arg1 < 0) || (arg1 >= 0x14)) {
        var_r1 = 0;
    } else {
        var_r1 = arg0->unk_9e8 + 0x90 + (arg1 * 0x3C);
    }
    return func_0202406c((M2C_UNK) arg0, var_r1);
}
