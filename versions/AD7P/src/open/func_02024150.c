#include "m2c.h"

typedef struct {
    u8 unk_00[0x9e8];
    s32 unk_9e8;
} Obj;
M2C_UNK func_020240dc(M2C_UNK arg0, M2C_UNK arg1);
s64 func_02081488();
void func_02081518();
s32 func_0209368c();
void func_020936a8();
void func_02093218();
s32 func_01ffdb08(s32);
void *func_02003928(s32 arg0, s32 arg1);
void func_020ec244(s32 arg0);
void func_020eba58(void *arg0);
void func_020ec118(void);
void func_020ecab4(void);
M2C_UNK func_02024150(Obj *arg0, s16 arg1) {
    M2C_UNK var_r1;

    if ((arg1 < 0) || (arg1 >= 0x14)) {
        var_r1 = 0;
    } else {
        var_r1 = arg0->unk_9e8 + 0x90 + (arg1 * 0x3C);
    }
    return func_020240dc((M2C_UNK) arg0, var_r1);
}
