#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x20];
    s16 unk_20;
    u8 unk_22[0x6];
    s32 unk_28;
    s16 unk_2c;
} Obj;
void func_020bd754(s32);
void func_02036374(void);
s32 func_0208d120(s32);
void func_020bca74(void) {
    s32 var_r0;
    s32 var_r6;

    var_r6 = 0;
loop_1:
    if ((var_r6 < 0) || ((s32) ((Obj *) data_021592cc)->unk_20 <= var_r6)) {
        var_r0 = 0;
    } else {
        var_r0 = (s32) M2C_FIELD((data_021592cc + (var_r6 * 4)), void **, 4);
    }
    if (var_r0 != 0) {
        func_020bd754(var_r0);
    }
    var_r6 = (s32) (s16) (var_r6 + 1);
    if (var_r6 < 7) {
        goto loop_1;
    }
    func_02036374();
    if (func_0208d120(((Obj *) data_021592cc)->unk_28) != 0) {
        ((Obj *) data_021592cc)->unk_2c = 3;
    } else {
        ((Obj *) data_021592cc)->unk_2c = 0;
    }
    var_r6 = 0;
loop_2:
    M2C_FIELD((data_021592cc + (var_r6 * 4)), s32 *, 4) = 0;
    var_r6                                              = (s32) (s16) (var_r6 + 1);
    if (var_r6 < 7) {
        goto loop_2;
    }
    ((Obj *) data_021592cc)->unk_20 = 0;
}
