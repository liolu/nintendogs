#include "m2c.h"

typedef struct {
    u8 unk_00[0x198];
    s32 unk_198;
    s32 unk_19c;
    s32 unk_1a0;
    u8 unk_1a4[0xbc];
    s32 unk_260;
    s32 unk_264;
    s32 unk_268;
} Obj;

s32 func_02028114(s32);
s32 func_0202517c(s32, s32, s32);
s32 func_02035424(s32, s32);
void func_02022b6c(s32);
s32 func_0203535c(s32);
void func_0202fa5c(s32);

void func_0200e008(Obj *arg0) {
    s32 temp_r0;
    s32 var_r1;

    temp_r0 = func_02028114((s32) arg0);
    var_r1  = (s32) (((s64) temp_r0 * -0x28F + 0x800) >> 12);
    if (func_0202517c((s32) arg0, 5, var_r1) != 0) {
        if (func_02035424((s32) arg0, 1) != 0) {
            temp_r0                       = func_02028114((s32) arg0);
            var_r1                        = (s32) (((s64) temp_r0 * 0x5DF + 0x800) >> 12);
            arg0->unk_260 = (s32) (((s64) arg0->unk_198 * var_r1 + 0x800) >> 12);
            arg0->unk_264 = (s32) (((s64) arg0->unk_19c * var_r1 + 0x800) >> 12);
            arg0->unk_268 = (s32) (((s64) arg0->unk_1a0 * var_r1 + 0x800) >> 12);
        } else {
            temp_r0                       = func_02028114((s32) arg0);
            var_r1                        = (s32) (((s64) temp_r0 * -0x177 + 0x800) >> 12);
            arg0->unk_260 = (s32) (((s64) arg0->unk_198 * var_r1 + 0x800) >> 12);
            arg0->unk_264 = (s32) (((s64) arg0->unk_19c * var_r1 + 0x800) >> 12);
            arg0->unk_268 = (s32) (((s64) arg0->unk_1a0 * var_r1 + 0x800) >> 12);
        }
    }
    func_02022b6c((s32) arg0);
    if (func_0203535c((s32) arg0) == 0) {
        return;
    }
    func_0202fa5c((s32) arg0);
}
