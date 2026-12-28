/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x28];
    s16 unk_28;
    s16 unk_2a;
    s16 unk_2c;
    s16 unk_2e;
} Obj;

void *func_020869ec(M2C_UNK, M2C_UNK);              /* extern */
M2C_UNK func_0208f828(void *, s32);                 /* extern */

void *func_ov011_0215f8fc(M2C_UNK arg0, s32 arg1) {
    Obj *temp_r0;

    temp_r0 = (Obj *) func_020869ec(arg0, 0x30);
    func_0208f828(temp_r0, arg1);
    if (arg1 == 0) {
        temp_r0->unk_28 = 0x7FFF;
        temp_r0->unk_2a = 0;
        temp_r0->unk_2c = -0x1000;
        temp_r0->unk_2e = 0;
    } else if (arg1 == 1) {
        temp_r0->unk_28 = 0x1CE7;
        temp_r0->unk_2a = -0x1000;
        temp_r0->unk_2c = 0;
        temp_r0->unk_2e = 0;
    } else {
        temp_r0->unk_28 = 0x1CE7;
        temp_r0->unk_2a = 0;
        temp_r0->unk_2c = 0x1000;
        temp_r0->unk_2e = 0;
    }
    return temp_r0;
}
