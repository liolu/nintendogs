/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02023770(void *);                          /* extern */
void *func_02024104(void *, s32);                   /* extern */
M2C_UNK func_0202911c(void *, s16, u8);             /* extern */
s32 func_020399a4(void *);                          /* extern */
M2C_UNK func_0203e5e8(void *, M2C_UNK);             /* extern */
M2C_UNK func_020a5a1c(M2C_UNK, s8);                 /* extern */
s32 func_020a5fcc();                                /* extern */
s32 func_ov003_021728e4(void *, M2C_UNK, s32, s32, s32, s32, s32); /* extern */

void func_ov003_021707a0(void *arg0) {
    void *temp_r0;

    if (func_ov003_021728e4(arg0, 0, 0x1EE, 0x1EF, 0x1FA, 0x1FB, 0xA) == 0) {
        return;
    }
    if (func_020399a4(arg0) != 0) {
        {
            u8 *q               = (u8 *) func_020a5fcc() + 0x88;
            *(s32 *) (q + 0x6C) = 0;
        }
        func_020a5a1c(2, M2C_FIELD(arg0, s8 *, 0x88));
    }
    func_0203e5e8(arg0, 0);
    temp_r0 = func_02024104(arg0, func_02023770(arg0));
    if (temp_r0 == NULL) {
        return;
    }
    func_0202911c(arg0, (s16) (M2C_FIELD(temp_r0, u16 *, 0) + 0xC), M2C_FIELD(temp_r0, u8 *, 0x28));
}
