#include "m2c.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    s32 unk_0c;
    s32 unk_10;
    s32 unk_14;
    s32 unk_18;
} Obj;
s32 func_02070154(void);
s64 _s32_div_f(s32, s32);
s32 func_0206ff7c(s32);
void func_0206cd2c(s32, s32, s32);
void func_0206ed14(Obj *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 h;
    s32 hi;
    s32 lo;

    h                            = func_02070154();
    arg0->unk_00    = arg1;
    arg0->unk_08    = 0;
    arg0->unk_0c  = 0;
    arg0->unk_10 = 0;
    hi                           = (s32) (_s32_div_f(arg1, h) >> 32) != 0;
    lo                           = (s32) _s32_div_f(arg1, h);
    lo += hi;
    arg0->unk_04    = lo;
    arg0->unk_14 = arg2;
    arg0->unk_18 = arg3;
    func_0206cd2c(arg2, 0, func_0206ff7c(arg1));
}
