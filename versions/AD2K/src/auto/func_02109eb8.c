/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa8];
    s32 unk_a8;
} Obj;

void func_0210b57c(M2C_UNK);
M2C_UNK func_0210cad4(void);

void func_02109eb8(void) {
    s32 temp_r0;

    temp_r0 = ((Obj *) data_0215ec98)->unk_a8;
    if ((temp_r0 != 0) && (temp_r0 != 4) && (temp_r0 != 0xE)) {
        return;
    }
    if (func_0210cad4() != 0) {
        if (*((s32 *) data_0215ee14) == 6) {
            return;
        }
        func_0210b57c(6);
        return;
    }
    if (*((s32 *) data_0215ee14) == 7) {
        return;
    }
    func_0210b57c(7);
}
