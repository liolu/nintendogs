#include "m2c.h"

typedef struct {
    u8 unk_00[0xa];
    s16 unk_0a;
    s16 unk_0c;
    u16 unk_0e;
    u16 unk_10;
    u8 unk_12[0x2];
    s32 unk_14;
    s16 unk_18;
    s16 unk_1a;
    u16 unk_1c;
    u16 unk_1e;
} Obj;
extern s32 _s32_div_f(s32 dividend, s32 divisor);
extern void func_020f0df0(void *arg0, s16 arg1, s16 arg2);
void func_020f1098(Obj *arg0) {
    u16 temp_r4;
    s32 var_r8;
    s16 temp_r7;
    s16 temp_r6;
    s32 var_r5;
    s32 temp_r0;
    s32 temp_r4_2;
    s32 var_r0;

    switch (arg0->unk_14) {
        case 0:
        case 1:
        case 4:
            arg0->unk_14 = 2;
            arg0->unk_1c = 0;
            arg0->unk_1e = arg0->unk_10;
            break;
        default:
            return;
    }
    if (arg0->unk_14 == 0) {
        return;
    }
    temp_r4   = arg0->unk_1c;
    var_r8    = arg0->unk_0e;
    var_r5    = var_r8 - temp_r4;
    temp_r6   = arg0->unk_18;
    temp_r0   = arg0->unk_0a * var_r5 + temp_r6 * temp_r4;
    temp_r7   = arg0->unk_1a;
    temp_r4_2 = _s32_div_f(temp_r0, var_r8);
    var_r0    = _s32_div_f(arg0->unk_0c * var_r5 + temp_r7 * temp_r4, var_r8);
    func_020f0df0(arg0, (s16) (temp_r4_2 - temp_r6), (s16) (var_r0 - temp_r7));
}
