/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u16 unk_00;
    u8 unk_02[0x26];
    u8 unk_28;
} Obj;

s32 func_0202d0b4(M2C_UNK);                         /* extern */
void *func_0202da48(M2C_UNK, s32);                  /* extern */
M2C_UNK func_02032908(M2C_UNK, s16, u8);            /* extern */
M2C_UNK func_02047c30(M2C_UNK, M2C_UNK);            /* extern */
s32 func_ov002_0216f2a4(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */

void func_ov002_0216b3fc(M2C_UNK arg0) {
    Obj *temp_r0;

    if (func_ov002_0216f2a4(arg0, 1, 0x49, 0x4A, 0x4B, 0x4C, 0xA) == 0) {
        return;
    }
    func_02047c30(arg0, 0xF0);
    temp_r0 = (Obj *) (func_0202da48(arg0, func_0202d0b4(arg0)));
    if (temp_r0 == NULL) {
        return;
    }
    func_02032908(arg0, (s16) (temp_r0->unk_00 + 0xC), temp_r0->unk_28);
}
