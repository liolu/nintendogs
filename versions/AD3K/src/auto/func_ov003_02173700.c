/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u16 unk_00;
    u8 unk_02[0x26];
    u8 unk_28;
} Obj;

s32 func_0201e850(M2C_UNK);                         /* extern */
void *func_0201f1e4(M2C_UNK, s32);                  /* extern */
M2C_UNK func_02024360(M2C_UNK, s16, u8);            /* extern */
M2C_UNK func_020399d8(M2C_UNK, M2C_UNK);            /* extern */
s32 func_ov003_02177744(M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32); /* extern */

void func_ov003_02173700(M2C_UNK arg0) {
    Obj *temp_r0;

    if (func_ov003_02177744(arg0, 0, 0x1F6, 0x1F7, 0x202, 0x203, 0xA) == 0) {
        return;
    }
    func_020399d8(arg0, 0xF3);
    temp_r0 = (Obj *) (func_0201f1e4(arg0, func_0201e850(arg0)));
    if (temp_r0 == NULL) {
        return;
    }
    func_02024360(arg0, (s16) (temp_r0->unk_00 + 0xC), temp_r0->unk_28);
}
