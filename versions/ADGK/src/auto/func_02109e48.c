/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa8];
    s32 unk_a8;
} Obj;

void func_0210b540(void);

void func_02109e48(void) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0 = ((Obj *) data_0215ec98)->unk_a8;
    if ((temp_r0 != 0) && (temp_r0 != 4) && (temp_r0 != 0xE)) {
        return;
    }
    temp_r0_2 = *((s32 *) data_0215ee14);
    if ((temp_r0_2 != 6) && (temp_r0_2 != 7)) {
        return;
    }
    func_0210b540();
}
