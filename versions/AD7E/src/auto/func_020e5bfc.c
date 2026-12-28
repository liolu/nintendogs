/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa8];
    s32 unk_a8;
} Obj;

void func_020e72c0(M2C_UNK);
M2C_UNK func_020e8818(void);

void func_020e5bfc(void) {
    s32 temp_r0;

    temp_r0 = ((Obj *) data_0215b8b4)->unk_a8;
    if ((temp_r0 != 0) && (temp_r0 != 4) && (temp_r0 != 0xE)) {
        return;
    }
    if (func_020e8818() != 0) {
        if (*((s32 *) data_0215ba08) == 6) {
            return;
        }
        func_020e72c0(6);
        return;
    }
    if (*((s32 *) data_0215ba08) == 7) {
        return;
    }
    func_020e72c0(7);
}
