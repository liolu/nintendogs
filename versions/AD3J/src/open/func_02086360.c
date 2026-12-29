#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x10a];
    u16 unk_10a;
} Obj;
s32 func_020a103c(s32);
s32 func_020a0f78(s32, s32, s32, s32);
s32 func_020843a0(void);
void func_020a063c(s32 arg0, s32 arg1, M2C_UNK arg2);
void func_020a05b4(s32 arg0, s32 arg1);
s32 func_02084320(void);
s32 func_02084334(void);
u8 func_02086360(u8 arg0) {
    s32 i;
    u8 count;
    s32 j;
    s32 out[2];

    count = arg0;
    if (func_020a0f78(0x438, func_020a103c(((Obj *) data_0214d160)->unk_10a), (s32) &out[0], (s32) &out[1]) != 0) {
        count++;
    }
    count++;
    for (i = 0; i < 0x10; i++) {
        if (((s32 *) data_0214d160)[i + 0x10] != 0) {
            for (j = 0; j < 0xA; j++) {
                func_020a103c(((Obj *) data_0214d160)->unk_10a);
            }
            count++;
        }
    }
    return count;
}
