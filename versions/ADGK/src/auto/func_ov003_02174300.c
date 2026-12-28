/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xea];
    s16 unk_ea;
    u8 unk_ec[0x8];
    u16 unk_f4;
} Obj;

M2C_UNK func_020399d8(void *, s32);                 /* extern */
s32 func_ov003_02177804(void *, s32, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_ov003_02191264(void *, M2C_UNK);       /* extern */

void func_ov003_02174300(Obj *arg0) {
    s16 temp_r2;
    s32 temp_r0;
    u16 temp_r0_2;

    temp_r0 = func_ov003_02177804(arg0, 0x11E, 0x70, 0xE000);
    temp_r2 = arg0->unk_ea;
    if (((s32) temp_r2 >= 0x119) && ((s32) temp_r2 <= 0x121)) {
        return;
    }
    if (temp_r0 == 0) {
        return;
    }
    temp_r0_2 = arg0->unk_f4;
    if (((u32) temp_r0_2 >= 0x4FU) && ((u32) temp_r0_2 < 0x63U)) {
        func_020399d8(arg0, 0x438);
        return;
    }
    func_ov003_02191264(arg0, 5);
}
