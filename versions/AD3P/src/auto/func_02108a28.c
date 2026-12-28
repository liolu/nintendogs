/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa8];
    s32 unk_a8;
} Obj;

void func_0210a89c(M2C_UNK);

void func_02108a28(void) {
    s32 temp_r0;

    temp_r0 = ((Obj *) data_0215bca8)->unk_a8;
    if ((temp_r0 != 7) && (temp_r0 != 8)) {
        return;
    }
    func_0210a89c(0xC);
}
