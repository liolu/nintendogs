/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x38];
    s32 unk_38;
} Obj;

M2C_UNK func_02089600(s32, s32);                    /* extern */
M2C_UNK func_02089b34(s32, s32, M2C_UNK, M2C_UNK, s32, s32); /* extern */

void func_020a8790(s32 arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3, u16 arg4, s32 arg5) {
    u32 temp_r4;
    Obj *temp_r5;

    temp_r4 = data_02154c68;
    temp_r5 = (Obj *) ((arg1 * 0x1B8) + (data_02153744 + 4));
    func_02089600(temp_r4, 0xE011);
    func_02089b34(temp_r4, (u32) temp_r5 + 0x24, arg2, arg3, (s32) arg4, arg5);
    temp_r5->unk_38 = 1;
}
