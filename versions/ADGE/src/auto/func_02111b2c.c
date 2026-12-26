/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s16 unk_04;
} Obj;

void func_02111b88(M2C_UNK, M2C_UNK);

extern s32 data_0215a04c;

void func_02111b2c(void) {
    Obj *temp_r4;

    temp_r4 = (Obj *) data_0215a04c;
    func_02111b88((s32) temp_r4, 0xC000);
    temp_r4->unk_04 = 9;
}
