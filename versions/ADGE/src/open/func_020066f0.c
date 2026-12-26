#include "m2c.h"

typedef struct {
    u8 unk_00[0xa];
    u16 unk_0a;
    u8 unk_0c[0x1c];
    s32 unk_28;
} Obj;
extern void *data_0214d628;
s32 func_02073a6c(s32, s32);
s32 func_020739c8(s32);
s32 func_020066f0(u32 arg0, s32 arg1) {
    s32 temp_r2;
    s32 var_r12;

    var_r12 = 0;
    temp_r2 = ((Obj *) data_0214d628)->unk_28;
    if ((temp_r2 != 0) && (arg0 < (u32) ((Obj *) data_0214d628)->unk_0a)) {
        ((s32 *) temp_r2)[arg0] = arg1;
        var_r12                 = 1;
    }
    return var_r12;
}
