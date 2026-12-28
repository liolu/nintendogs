#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x20];
    s16 unk_20;
    u8 unk_22[0x6];
    s32 unk_28;
    s16 unk_2c;
} Obj;
void func_020be7b0(s32);
void func_02031444(void);
s32 func_0208dc14(s32);
void func_020bdad0(void) {
    s32 var_r0;
    s32 var_r6;

    var_r6 = 0;
loop_1:
    if ((var_r6 < 0) || ((s32) ((Obj *) data_0215ca78)->unk_20 <= var_r6)) {
        var_r0 = 0;
    } else {
        var_r0 = (s32) M2C_FIELD((data_0215ca78 + (var_r6 * 4)), void **, 4);
    }
    if (var_r0 != 0) {
        func_020be7b0(var_r0);
    }
    var_r6 = (s32) (s16) (var_r6 + 1);
    if (var_r6 < 7) {
        goto loop_1;
    }
    func_02031444();
    if (func_0208dc14(((Obj *) data_0215ca78)->unk_28) != 0) {
        ((Obj *) data_0215ca78)->unk_2c = 3;
    } else {
        ((Obj *) data_0215ca78)->unk_2c = 0;
    }
    var_r6 = 0;
loop_2:
    M2C_FIELD((data_0215ca78 + (var_r6 * 4)), s32 *, 4) = 0;
    var_r6                                              = (s32) (s16) (var_r6 + 1);
    if (var_r6 < 7) {
        goto loop_2;
    }
    ((Obj *) data_0215ca78)->unk_20 = 0;
}
