/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_020399a4(void *);                          /* extern */
M2C_UNK func_0203e5e8(void *, s32);                 /* extern */
M2C_UNK func_020a5a1c(M2C_UNK, s8);                 /* extern */
s32 func_020a5fcc();                                /* extern */
s32 func_ov003_021728e4(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */

void func_ov003_02171148(void *arg0) {
    u16 temp_r0;

    if (func_ov003_021728e4(arg0, 1, 0x4D, 0x4E, 0x4F, 0x50, 0x64) == 0) {
        return;
    }
    if (func_020399a4(arg0) != 0) {
        {
            u8 *q               = (u8 *) func_020a5fcc() + 0x88;
            *(s32 *) (q + 0x6C) = 0;
        }
        func_020a5a1c(2, M2C_FIELD(arg0, s8 *, 0x88));
    }
    temp_r0 = M2C_FIELD(arg0, u16 *, 0xF4);
    if (((u32) temp_r0 >= 0x4FU) && ((u32) temp_r0 < 0x63U)) {
        func_0203e5e8(arg0, 0x438);
        return;
    }
    func_0203e5e8(arg0, 2);
}
