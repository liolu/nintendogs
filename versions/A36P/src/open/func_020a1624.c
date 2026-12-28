#include "m2c.h"

#include "globals.h"

extern u8 data_0212fdc8[];
extern u8 data_0212fdc9[];
extern u16 data_02141fb4;

typedef struct {
    u8 unk_00[0x18];
    u16 unk_18;
} Obj;
s32 func_02072fe4(void *, s32, s32);
void func_020a2284(s32, s32);
s32 func_0209b774(s32);
s32 _s32_div_f(s32, s32);
void func_02070c18(s32 *, s32);
void func_02070b20(s32 *, s32);
void func_020709c8(void *, s32, s32);
s32 func_0209b73c(s32);
s32 func_020a1624(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 temp_r5;
    u8 temp_r4;
    s32 temp_r0;
    s32 var_r1;

    temp_r5 = *((u8 *) ((s8 *) &data_0212fdc8 + (((Obj *) &data_02159074)->unk_18 * 6)));
    temp_r4 = *((u8 *) ((s8 *) &data_0212fdc9 + (((Obj *) &data_02159074)->unk_18 * 6)));
    func_02072fe4((void *) arg0, arg1, arg2);
    if ((arg1 == 0x31) && (arg2 == 3)) {
        func_020a2284(0x31, 5);
    }
    if (*(s32 *) arg0 != 0) {
        temp_r0 = func_0209b774(arg3);
        if ((u32) temp_r0 <= (u32) temp_r5) {
            var_r1 = 0x7F;
        } else if ((u32) temp_r0 < (u32) temp_r4) {
            var_r1 = _s32_div_f((temp_r4 - temp_r0) * 0x7F, temp_r4 - temp_r5);
        } else {
            func_02070c18((s32 *) arg0, 0);
            return -1;
        }
        if (arg1 != 0x32) {
            func_02070b20((s32 *) arg0, var_r1);
        }
        func_020709c8((void *) arg0, data_02141fb4, func_0209b73c(arg3));
    }
    return 1;
}
