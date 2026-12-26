#include "m2c.h"

typedef struct {
    u8 unk_00[0x9e8];
    s32 unk_9e8;
} Obj;
M2C_UNK func_0202405c(M2C_UNK arg0, M2C_UNK arg1);
s64 func_02080d64();
void func_02080df4();
s32 func_020ce5fc();
void func_020ce618();
void func_020ce1a0();
s32 func_01ffdb08(s32);
void *func_020038a8(s32 arg0, s32 arg1);
void func_020fdc5c(s32 arg0);
void func_020fd470(void *arg0);
void func_020fdb30(void);
void func_020fe4cc(void);
M2C_UNK func_020240d0(Obj *arg0, s16 arg1) {
    M2C_UNK var_r1;

    if ((arg1 < 0) || (arg1 >= 0x14)) {
        var_r1 = 0;
    } else {
        var_r1 = arg0->unk_9e8 + 0x90 + (arg1 * 0x3C);
    }
    return func_0202405c((M2C_UNK) arg0, var_r1);
}
