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

M2C_UNK func_0209c1a0();                            /* extern */

void func_020f8f10(Obj *arg0) {
    Unk1 *temp_r4;

    temp_r4 = (Unk1 *) (arg0->unk_214);
    func_0209c1a0();
    temp_r4->unk_10 = 0;
    temp_r4->unk_14 = 0;
}
