#include "m2c.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    u8 unk_08[0x10];
    s32 unk_18;
} Obj;
typedef struct {
    s32 quotient;
    s32 remainder;
} DivMod;

extern s32 func_0206fd4c();
extern void func_0206c9b8();
s32 func_0206e788(Obj *arg0, s32 arg1, s32 arg2) {
    s32 var_18;
    s32 temp;
    s32 temp2;

    temp   = func_0206fd4c((s32) arg0, arg1, arg2);
    var_18 = arg0->unk_18;
    if (arg1 < arg0->unk_04) {
        if (arg1 == arg0->unk_04 - 1) {
            temp2 = arg0->unk_00 % temp;
            if (temp2 != 0) {
                func_0206c9b8(arg2, arg1 * temp + var_18, temp2);
            } else {
                func_0206c9b8(arg2, arg1 * temp + var_18, temp);
            }
        } else {
            func_0206c9b8(arg2, arg1 * temp + var_18, temp);
        }
    } else {
        return 0;
    }
    return 1;
}
