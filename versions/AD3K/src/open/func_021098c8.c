#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa8];
    s32 unk_a8;
} Obj;
s32 func_0210b2e8(s32);
s32 func_021098c8(void) {
    Obj *base  = (Obj *) ((s8 *) data_0215ec98);
    s32 result = 0;

    if (base->unk_a8 == 5) {
        result = func_0210b2e8(3);
    }
    return result;
}
