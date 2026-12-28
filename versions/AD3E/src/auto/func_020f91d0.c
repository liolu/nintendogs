/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa8];
    s32 unk_a8;
} Obj;

void func_020fb044(M2C_UNK);

void func_020f91d0(void) {
    s32 temp_r0;

    temp_r0 = ((Obj *) data_02159eb4)->unk_a8;
    if ((temp_r0 != 7) && (temp_r0 != 8)) {
        return;
    }
    func_020fb044(0xC);
}
