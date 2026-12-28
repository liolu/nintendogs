/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u16 unk_00;
    u8 unk_02[0x26];
    u8 unk_28;
} Obj;

s32 func_02023780(M2C_UNK);                         /* extern */
void *func_02024114(M2C_UNK, s32);                  /* extern */
M2C_UNK func_02029290(M2C_UNK, s16, u8);            /* extern */
M2C_UNK func_0203e908(M2C_UNK, M2C_UNK);            /* extern */
s32 func_ov003_021746a4(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */

void func_ov003_0217099c(M2C_UNK arg0) {
    Obj *temp_r0;

    if (func_ov003_021746a4(arg0, 1, 0x49, 0x4A, 0x4B, 0x4C, 0xA) == 0) {
        return;
    }
    func_0203e908(arg0, 0xEE);
    temp_r0 = (Obj *) (func_02024114(arg0, func_02023780(arg0)));
    if (temp_r0 == NULL) {
        return;
    }
    func_02029290(arg0, (s16) (temp_r0->unk_00 + 0xC), temp_r0->unk_28);
}
