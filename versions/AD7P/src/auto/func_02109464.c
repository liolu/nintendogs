/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa8];
    s32 unk_a8;
} Obj;

void func_0210ab28(M2C_UNK);
M2C_UNK func_0210c080(void);

void func_02109464(void) {
    s32 temp_r0;

    temp_r0 = ((Obj *) data_0215bd78)->unk_a8;
    if ((temp_r0 != 0) && (temp_r0 != 4) && (temp_r0 != 0xE)) {
        return;
    }
    if (func_0210c080() != 0) {
        if (*((s32 *) data_0215becc) == 6) {
            return;
        }
        func_0210ab28(6);
        return;
    }
    if (*((s32 *) data_0215becc) == 7) {
        return;
    }
    func_0210ab28(7);
}
