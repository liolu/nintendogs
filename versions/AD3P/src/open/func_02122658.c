#include "m2c.h"

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
    s32 unk_10;
    u8 unk_14[0x28];
    s32 unk_3c;
    u8 unk_40[0x4];
    s32 unk_44;
    s32 unk_48;
} Obj;
s32 _s32_div_f(s32 dividend, s32 divisor); /* extern */
s32 func_02122658(Obj *arg0, s32 arg1) {
    s32 temp_r11;
    s32 temp_r9;
    s32 temp_r8;
    s32 temp_r7;
    s32 temp_r6;
    s32 temp_r5;
    s32 temp_r4;
    s32 temp_r3;
    s32 temp_r2;
    s32 temp_r0;
    s32 var_r0;

    temp_r3 = arg0->unk_44 - arg0->unk_3c;
    temp_r4 = arg0->unk_0c;
    temp_r8 = temp_r3 + 2;
    temp_r2 = arg0->unk_10;
    temp_r7 = temp_r2 - temp_r4;
    temp_r0 = arg0->unk_48;
    var_r0  = temp_r0;
    temp_r9 = 0;
    if (temp_r8 >= 0) {
        temp_r6 = temp_r9;
        temp_r5 = temp_r9;
        do {
            temp_r11 = temp_r4 + _s32_div_f(temp_r6 + temp_r7, temp_r8);
            temp_r0  = temp_r4 + _s32_div_f(temp_r5, temp_r8);
            if (temp_r0 <= arg1 && arg1 < temp_r11) {
                var_r0 = temp_r9;
                break;
            }
            temp_r9++;
            temp_r6 += temp_r7;
            temp_r5 += temp_r7;
        } while (temp_r9 <= temp_r8);
    }
    return var_r0;
}
