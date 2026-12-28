/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x10];
    s32 unk_10;
    s32 unk_14;
} Unk1;

typedef struct {
    u8 unk_00[0x214];
    void *unk_214;
} Obj;

M2C_UNK func_020c72a8();                            /* extern */

void func_020e35f8(Obj *arg0) {
    Unk1 *temp_r4;

    temp_r4 = (Unk1 *) (arg0->unk_214);
    func_020c72a8();
    temp_r4->unk_10 = 0;
    temp_r4->unk_14 = 0;
}
