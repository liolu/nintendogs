/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "m2c.h"

typedef struct {
    u8 pad_0[0xf4];
    u16 unk_f4;
} Obj;

M2C_UNK func_02047c30(void *, s32);                 /* extern */
s32 func_ov002_0216f2a4(void *, M2C_UNK, M2C_UNK, s32, s32, s32, s32); /* extern */
M2C_UNK func_ov002_02188f40(void *, M2C_UNK);       /* extern */

void func_ov002_0216ba0c(Obj *arg0) {
    u16 temp_r0;

    if (func_ov002_0216f2a4(arg0, 0, 0x1ef, 0x1f0, 0x1fb, 0x1fc, 0x64) == 0) {
        return;
    }
    temp_r0 = arg0->unk_f4;
    if (((u32) temp_r0 >= 0x4FU) && ((u32) temp_r0 < 0x63U)) {
        func_02047c30(arg0, 0x437);
        return;
    }
    func_ov002_02188f40(arg0, 3);
}
