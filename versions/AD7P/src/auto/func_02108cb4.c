/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa8];
    s32 unk_a8;
} Obj;

void func_0210ab28(M2C_UNK);

void func_02108cb4(void) {
    s32 temp_r0;

    temp_r0 = ((Obj *) data_0215bd78)->unk_a8;
    if ((temp_r0 != 7) && (temp_r0 != 8)) {
        return;
    }
    func_0210ab28(0xC);
}
