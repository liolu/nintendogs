/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x18];
    s32 unk_18;
} Obj;

void func_02112f2c(s32 arg0, s32 arg1) {
    Obj *temp_r2;

    temp_r2 = (Obj *) ((arg0 * 0x294) + (data_0215bca8 + 0x1DEC));
    if (arg1 == 0) {
        temp_r2->unk_18 = 0;
        return;
    }
    temp_r2->unk_18 = arg1;
}
