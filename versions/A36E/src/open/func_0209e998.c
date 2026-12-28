#include "m2c.h"

#include "globals.h"

extern u8 data_0212c654[];
extern u8 data_0212c655[];
extern u16 data_0213ebc0;

typedef struct {
    u8 unk_00[0x18];
    u16 unk_18;
} Obj;
s32 func_02072a18(void *, s32, s32);
void func_0209f5f8(s32, s32);
s32 func_02098b90(s32);
s32 _s32_div_f(s32, s32);
void func_02070678(s32 *, s32);
void func_02070580(s32 *, s32);
void func_02070428(void *, s32, s32);
s32 func_02098b58(s32);
s32 func_0209e998(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 temp_r5;
    u8 temp_r4;
    s32 temp_r0;
    s32 var_r1;

    temp_r5 = *((u8 *) ((s8 *) &data_0212c654 + (((Obj *) &data_02153508)->unk_18 * 6)));
    temp_r4 = *((u8 *) ((s8 *) &data_0212c655 + (((Obj *) &data_02153508)->unk_18 * 6)));
    func_02072a18((void *) arg0, arg1, arg2);
    if ((arg1 == 0x31) && (arg2 == 3)) {
        func_0209f5f8(0x31, 5);
    }
    if (*(s32 *) arg0 != 0) {
        temp_r0 = func_02098b90(arg3);
        if ((u32) temp_r0 <= (u32) temp_r5) {
            var_r1 = 0x7F;
        } else if ((u32) temp_r0 < (u32) temp_r4) {
            var_r1 = _s32_div_f((temp_r4 - temp_r0) * 0x7F, temp_r4 - temp_r5);
        } else {
            func_02070678((s32 *) arg0, 0);
            return -1;
        }
        if (arg1 != 0x32) {
            func_02070580((s32 *) arg0, var_r1);
        }
        func_02070428((void *) arg0, data_0213ebc0, func_02098b58(arg3));
    }
    return 1;
}
