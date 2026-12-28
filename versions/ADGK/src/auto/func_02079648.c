/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    s32 unk_08;
} Unk1;

typedef struct {
    u8 unk_00[0x18];
    s32 unk_18;
    s32 unk_1c;
    u8 unk_20[0x4];
    s32 unk_24;
} Obj;

M2C_UNK func_02078848(); /* extern */

void *func_02079648(Obj *arg0, M2C_UNK arg1, s32 arg2) {
    Unk1 *temp_r4;

    temp_r4 = (Unk1 *) ((u8 *) arg0 + 0x24);
    func_02078848(arg0, 0x46524D48, (u8 *) temp_r4 + 0xC, arg1, arg2);
    arg0->unk_24    = (s32) arg0->unk_18;
    temp_r4->unk_04 = (s32) arg0->unk_1c;
    temp_r4->unk_08 = 0;
    return arg0;
}
