#include "m2c.h"

typedef struct {
    u8 unk_00[0x10];
    s32 unk_10;
} Obj;
s32 func_020b0e80();
void func_020b0e94(s32);
s32 func_020c6274(s32);
void func_020c61d8(s32);
M2C_UNK func_020b0e80(void);
void func_020b0e94(M2C_UNK);
s32 func_020c5a74(Obj *arg0) {
    s32 var_r0;
    s32 var_r7;
    s32 var_r6;
    s32 temp_r5;

    var_r6  = 0;
    temp_r5 = func_020b0e80();
    if (arg0->unk_10 & 8) {
        var_r0 = 1;
    } else {
        var_r0 = var_r6;
    }
    if (var_r0 == 0) {
        var_r7 = 1;
    } else {
        var_r7 = 0;
    }
    if (var_r7 == 0) {
        arg0->unk_10 = arg0->unk_10 & ~8;
        var_r6       = func_020c6274((s32) arg0);
    }
    func_020b0e94(temp_r5);
    if (var_r6 != 0) {
        func_020c61d8(var_r6);
    }
    return var_r7;
}
