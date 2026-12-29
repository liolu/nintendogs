#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x20];
    s16 unk_20;
    u8 unk_22[0x6];
    s32 unk_28;
    s16 unk_2c;
} Obj;
void func_0206ce08(s32);
void func_0203f814(void);
s32 func_020fcf34(s32);
void func_0206c130(void) {
    s32 var_r0;
    s32 var_r6;

    var_r6 = 0;
loop_1:
    if ((var_r6 < 0) || ((s32) ((Obj *) data_0214b68c)->unk_20 <= var_r6)) {
        var_r0 = 0;
    } else {
        var_r0 = (s32) M2C_FIELD((data_0214b68c + (var_r6 * 4)), void **, 4);
    }
    if (var_r0 != 0) {
        func_0206ce08(var_r0);
    }
    var_r6 = (s32) (s16) (var_r6 + 1);
    if (var_r6 < 7) {
        goto loop_1;
    }
    func_0203f814();
    if (func_020fcf34(((Obj *) data_0214b68c)->unk_28) != 0) {
        ((Obj *) data_0214b68c)->unk_2c = 3;
    } else {
        ((Obj *) data_0214b68c)->unk_2c = 0;
    }
    var_r6 = 0;
loop_2:
    M2C_FIELD((data_0214b68c + (var_r6 * 4)), s32 *, 4) = 0;
    var_r6                                              = (s32) (s16) (var_r6 + 1);
    if (var_r6 < 7) {
        goto loop_2;
    }
    ((Obj *) data_0214b68c)->unk_20 = 0;
}
