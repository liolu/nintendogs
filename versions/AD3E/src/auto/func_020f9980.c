/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa8];
    s32 unk_a8;
} Obj;

void func_020fb044(M2C_UNK);
M2C_UNK func_020fc51c(void);

void func_020f9980(void) {
    s32 temp_r0;

    temp_r0 = ((Obj *) data_02159eb4)->unk_a8;
    if ((temp_r0 != 0) && (temp_r0 != 4) && (temp_r0 != 0xE)) {
        return;
    }
    if (func_020fc51c() != 0) {
        if (*((s32 *) data_0215a008) == 6) {
            return;
        }
        func_020fb044(6);
        return;
    }
    if (*((s32 *) data_0215a008) == 7) {
        return;
    }
    func_020fb044(7);
}
