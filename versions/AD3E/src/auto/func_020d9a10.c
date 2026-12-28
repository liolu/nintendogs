/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s16 unk_04;
} Obj;

void func_020d9a6c(M2C_UNK, M2C_UNK);

void func_020d9a10(void) {
    Obj *temp_r4;

    temp_r4 = (Obj *) data_02159e7c;
    func_020d9a6c((s32) temp_r4, 0xC000);
    temp_r4->unk_04 = 9;
}
