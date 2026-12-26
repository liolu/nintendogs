#include "m2c.h"

typedef struct {
    u8 unk_00[0xc];
    u16 unk_0c;
    u8 unk_0e[0x1e];
    s32 unk_2c;
} Obj;

extern void *data_0214d628;

s32 func_020066c0(u32 arg0) {
    s32 temp_r2;
    s32 var_r3;

    var_r3  = 0;
    temp_r2 = ((Obj *) data_0214d628)->unk_2c;
    if ((temp_r2 != 0) && (arg0 < (u32) ((Obj *) data_0214d628)->unk_0c)) {
        var_r3 = temp_r2 + (arg0 << 5);
    }
    return var_r3;
}
