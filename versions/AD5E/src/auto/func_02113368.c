/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa8];
    s32 unk_a8;
} Obj;

void func_02114a2c(M2C_UNK);
M2C_UNK func_02115f04(void);

void func_02113368(void) {
    s32 temp_r0;

    temp_r0 = ((Obj *) data_02159f08)->unk_a8;
    if ((temp_r0 != 0) && (temp_r0 != 4) && (temp_r0 != 0xE)) {
        return;
    }
    if (func_02115f04() != 0) {
        if (*((s32 *) data_0215a05c) == 6) {
            return;
        }
        func_02114a2c(6);
        return;
    }
    if (*((s32 *) data_0215a05c) == 7) {
        return;
    }
    func_02114a2c(7);
}
