/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s16 unk_04;
} Obj;

void func_020a9720(M2C_UNK, M2C_UNK);

void func_020a96c4(void) {
    Obj *temp_r4;

    temp_r4 = (Obj *) data_0215ca3c;
    func_020a9720((s32) temp_r4, 0xC000);
    temp_r4->unk_04 = 9;
}
