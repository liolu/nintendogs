#include "engine.h"
#include "m2c.h"

void func_020884dc(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_02088508(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);

s32 func_02087dc0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, void (*arg6)(s32, s32, s32, s32),
                  void (*arg7)(s32, s32, s32, s32)) {
    void (*var_r1)(s32, s32, s32, s32);
    void (*var_r2)(s32, s32, s32, s32);

    M2C_FIELD(arg0, s32 *, 0x28)          = arg1;
    M2C_FIELD(arg0, s32 *, 0x30)          = arg3;
    M2C_FIELD(arg0, s32 *, 0x3c)          = arg2;
    M2C_FIELD(arg0, volatile s32 *, 0x2c) = (s32) M2C_FIELD(arg0, volatile s32 *, 0x3c);
    M2C_FIELD(arg0, s32 *, 0x38)          = arg5;
    var_r2                                = arg6;
    M2C_FIELD(arg0, s32 *, 0x40)          = arg4;
    M2C_FIELD(arg0, volatile s32 *, 0x34) = (s32) M2C_FIELD(arg0, volatile s32 *, 0x40);
    if (var_r2 == NULL) {
        var_r2 = func_02088508;
    }
    var_r1                                               = arg7;
    M2C_FIELD(arg0, void (**)(s32, s32, s32, s32), 0x48) = var_r2;
    if (var_r1 == NULL) {
        var_r1 = func_020884dc;
    }
    M2C_FIELD(arg0, void (**)(s32, s32, s32, s32), 0x4c) = var_r1;
    M2C_FIELD(arg0, void (**)(s32, s32, s32, s32), 0x50) =
        (void (*)(s32, s32, s32, s32)) M2C_FIELD(arg0, void (**)(s32, s32, s32, s32), 0x48);
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x1c) = (s32) (M2C_FIELD(arg0, s32 *, 0x1c) | 2);
    return 1;
}
